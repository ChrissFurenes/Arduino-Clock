#include <SPI.h>
#include <WiFi101.h>
#include <WiFi101OTA.h>
#include <WiFiUdp.h>
#include <Wire.h>
#include <NTPClient.h>
#include <MQTTClient.h>
#include <DS3231.h>
#include "Segment.h";
#include "Secrets.h";


const boolean static_IP = false;
IPAddress IP(10,230,20,201);
IPAddress DNS(10,230,20,1); 
IPAddress GW(10,230,20,1);    
IPAddress MASK(255,255,255,0); 


const char ssid[] = SECRET_SSID;
const char pass[] = SECRET_PASS;

int h = -1;

float rr = 255;
float gg = 0;
float bb = 0;

boolean power = 1;
String textState;

float brightness = 1.0;

int bri = 255;
int color_r = 255;
int color_g = 0;
int color_b = 0;

bool P_seconds = true;

byte temp1, temp2;
byte year;
byte month;
byte date;
byte dOW;
byte hour;
byte minute;
byte second;

WiFiUDP ntpUDP;

bool flashing = false;


WiFiClient wifi;
MQTTClient client;
RTClib myRTC;
DS3231 Clock;



NTPClient timeClient(ntpUDP, "10.230.20.1", 3600, 60000);

void connect() {
  Serial.print("checking wifi...");
  while (WiFi.status() != WL_CONNECTED) {
    if (static_IP) WiFi.config(IP, DNS, GW, MASK);
    Serial.print(".");
    delay(1000);
  }
  
  
  Serial.print("\nconnecting mqtt...");
  while (!client.connect(MQTT_NAME, MQTT_USER, MQTT_PASS)) {
    Serial.print(".");
    delay(1000);
  }
  //timeClient.begin();
  Serial.println("\nconnected!");
  printWiFiData();
  client.subscribe("led-clock/command/#");
  client.subscribe("led-clock/set/#");
  client.subscribe("homeassistant/status");
  }
void messageReceived(String &topic, String &payload) {
  Serial.println("Topic: " + topic + " Payload: " + payload);

  if (topic == "homeassistant/status"){
    Serial.println("HomeAssistant: " + payload);
    if (payload == "online"){
      client.publish("led-clock/status/brightness", String(FastLED.getBrightness()));
      client.publish("led-clock/status/rgb",String(String(rr).toInt()) + "," + String(String(gg).toInt()) + "," + String(String(bb).toInt()));
      textState = power ? "ON" : "OFF";
      client.publish("led-clock/status/power", textState);
    }
  }

  if (topic == "led-clock/set/effect"){
    Serial.println(payload);
    if (payload == "Seconds_off") P_seconds = false;
    if (payload == "Seconds_on") P_seconds = true;
    if (payload == "Dot_off") flashing = false;
    if (payload == "Dot_on") flashing = true;
    client.publish("led-clock/status/effect",payload);
  }

  
  if (topic == "led-clock/set/rgb"){
    Serial.println(payload);
    rr = payload.substring(0,payload.indexOf(',')).toInt();
    gg = payload.substring(payload.indexOf(',')+1,payload.lastIndexOf(',')).toInt();
    bb = payload.substring(payload.lastIndexOf(',')+1,payload.length()).toInt();
    client.publish("led-clock/status/rgb",String(String(rr).toInt()) + "," + String(String(gg).toInt()) + "," + String(String(bb).toInt()));
    client.publish("led-clock/status/brightness", String(FastLED.getBrightness()));
    power = 1;
    textState = power ? "ON" : "OFF";
    client.publish("led-clock/status/power", textState);
    SetColor(rr,gg,bb);
  }

  if (topic == "led-clock/set/brightness"){
    FastLED.setBrightness(payload.toInt());
    client.publish("led-clock/status/rgb",String(String(rr).toInt()) + "," + String(String(gg).toInt()) + "," + String(String(bb).toInt()));
    client.publish("led-clock/status/brightness", String(FastLED.getBrightness()));
   // Serial.println(brightness);
  }
  Serial.println("farge: " + String(String(rr).toInt()) + "," + String(String(gg).toInt()) + "," + String(String(bb).toInt()));
    if (topic == "led-clock/command"){
    if (payload == "ON"){
      power = 1;
      textState = power ? "ON" : "OFF";
      client.publish("led-clock/status/power", textState);
      client.publish("led-clock/status/brightness", String(FastLED.getBrightness()));
      client.publish("led-clock/status/rgb",String(String(rr).toInt()) + "," + String(String(gg).toInt()) + "," + String(String(bb).toInt()));
      SetColor(String(rr).toInt(),String(gg).toInt(),String(bb).toInt());
    }else{
      client.publish("led-clock/status/power", "OFF");
      SetColor(0,0,0);
    }
  }
}

void setup() {
  FastLED.addLeds<WS2812, LED_PIN, GRB>(leds, NUM_LEDS);
  FastLED.setBrightness(255);
  
  Wire.begin();
  Serial.begin(115200);
  //Terminal.begin();
  Serial.println("Starting");
  WiFi.init();
  m2m_wifi_enable_sntp(0);
  WiFi.begin(ssid, pass);
  WiFiOTA.begin("Arduino", "password", InternalStorage);
  Serial.println("Lys Styrke: " +String(FastLED.getBrightness()));
  client.begin(MQTT_IP, wifi);
  client.onMessage(messageReceived);
  connect();
  textState = power ? "ON" : "OFF";
  client.publish("led-clock/status/power", textState);
  client.publish("led-clock/status/brightness",String(FastLED.getBrightness()));
  client.publish("led-clock/status/rgb",String(String(rr).toInt()) + "," + String(String(gg).toInt()) + "," + String(String(bb).toInt()));
  //client.publish("led-clock/status/effect","Seconds_on");
  timeClient.begin();
}

void loop() {
  client.loop();
  WiFiOTA.poll();
  if ((millis()/100)%350 == 50){
    timeClient.update();
     
     Clock.setEpoch(timeClient.getEpochTime(), false);
     Serial.println(timeClient.getEpochTime());
  }
  if (!client.connected()) {
    connect();
  }
  DateTime now = myRTC.now();

  if (now.hour() < 10){
    num(0,5);
    num(now.hour(),4);
  }else{
    num(now.hour()/10,5);
    num(now.hour()%10,4);
  }
  
  if (now.minute() < 10){
    num(0,3);
    num(now.minute(),2);
  }else{
    num(now.minute()/10,3);
    num(now.minute()%10,2);
  }
  if (P_seconds){
    if (now.second() < 10){
      num(0,1);
      num(now.second(),0);

    }else{
      num(now.second()/10,1);
      num(now.second()%10,0);
    }
  }else{
    num(-1,0);
    num(-1,1);
  }
  if (flashing){
    dotON(now.second()%2,P_seconds);
  }else{
    dotON(true,P_seconds);
  }
delay(150);
}



void printWiFiData() {
  // print your WiFi shield's IP address:
  IPAddress ip = WiFi.localIP();
  Serial.print("IP Address: ");
  Serial.println(ip);
  Serial.println(ip);

  // print your MAC address:
  byte mac[6];
  WiFi.macAddress(mac);
  Serial.print("MAC address: ");
  printMacAddress(mac);
}


void printMacAddress(byte mac[]) {
  for (int i = 5; i >= 0; i--) {
    if (mac[i] < 16) {
      Serial.print("0");
    }
    Serial.print(mac[i], HEX);
    if (i > 0) {
      Serial.print(":");
    }
  }
  Serial.println();
}
