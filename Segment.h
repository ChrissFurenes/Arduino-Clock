#include <FastLED.h>

#define LED_PIN     7
#define NUM_LEDS    130
#define brig 100
CRGB leds[NUM_LEDS];
int r = 255;
int g = 0;
int b = 0;

void SetColor(int rod,int gron,int blo){
  r = rod; g = gron; b=blo;
}
void dotON(bool on,bool p){
  if (on){
    if (p){
      leds[42] = CRGB(r,g,b);
      leds[43] = CRGB(r,g,b);
    }else{
      leds[42] = CRGB(0,0,0);
      leds[43] = CRGB(0,0,0); 
    }
    leds[86] = CRGB(r,g,b);
    leds[87] = CRGB(r,g,b);
  }else{
    leds[42] = CRGB(0,0,0);
    leds[43] = CRGB(0,0,0); 

    leds[86] = CRGB(0,0,0);
    leds[87] = CRGB(0,0,0);
  }
  FastLED.show();
}

void num(int tall,int pos){
  int l=21*pos;
  if (pos>1) l = l + 2;
  if (pos>3) l = l + 2;
  switch(tall){
    case 0:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(r,g,b);
      leds[l+7] = CRGB(r,g,b);
      leds[l+8] = CRGB(r,g,b);

      leds[l+9] = CRGB(0,0,0);
      leds[l+10] = CRGB(0,0,0);
      leds[l+11] = CRGB(0,0,0);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(r,g,b);
      leds[l+19] = CRGB(r,g,b);
      leds[l+20] = CRGB(r,g,b);
      FastLED.show();
      break;
    case 1:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(0,0,0);
      leds[l+4] = CRGB(0,0,0);
      leds[l+5] = CRGB(0,0,0);

      leds[l+6] = CRGB(0,0,0);
      leds[l+7] = CRGB(0,0,0);
      leds[l+8] = CRGB(0,0,0);

      leds[l+9] = CRGB(0,0,0);
      leds[l+10] = CRGB(0,0,0);
      leds[l+11] = CRGB(0,0,0);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(0,0,0);
      leds[l+16] = CRGB(0,0,0);
      leds[l+17] = CRGB(0,0,0);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
      break;
    case 2:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(0,0,0);
      leds[l+7] = CRGB(0,0,0);
      leds[l+8] = CRGB(0,0,0);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(0,0,0);
      leds[l+13] = CRGB(0,0,0);
      leds[l+14] = CRGB(0,0,0);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(r,g,b);
      leds[l+19] = CRGB(r,g,b);
      leds[l+20] = CRGB(r,g,b);
      break;
    case 3:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(0,0,0);
      leds[l+7] = CRGB(0,0,0);
      leds[l+8] = CRGB(0,0,0);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
      break;
    case 4:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(0,0,0);
      leds[l+4] = CRGB(0,0,0);
      leds[l+5] = CRGB(0,0,0);

      leds[l+6] = CRGB(r,g,b);
      leds[l+7] = CRGB(r,g,b);
      leds[l+8] = CRGB(r,g,b);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(0,0,0);
      leds[l+16] = CRGB(0,0,0);
      leds[l+17] = CRGB(0,0,0);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
      break;
    case 5:
      leds[l+0] = CRGB(0,0,0);
      leds[l+1] = CRGB(0,0,0);
      leds[l+2] = CRGB(0,0,0);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(r,g,b);
      leds[l+7] = CRGB(r,g,b);
      leds[l+8] = CRGB(r,g,b);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
      break;
    case 6:
      leds[l+0] = CRGB(0,0,0);
      leds[l+1] = CRGB(0,0,0);
      leds[l+2] = CRGB(0,0,0);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(r,g,b);
      leds[l+7] = CRGB(r,g,b);
      leds[l+8] = CRGB(r,g,b);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(r,g,b);
      leds[l+19] = CRGB(r,g,b);
      leds[l+20] = CRGB(r,g,b);
      break;
    case 7:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(0,0,0);
      leds[l+7] = CRGB(0,0,0);
      leds[l+8] = CRGB(0,0,0);

      leds[l+9] = CRGB(0,0,0);
      leds[l+10] = CRGB(0,0,0);
      leds[l+11] = CRGB(0,0,0);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(0,0,0);
      leds[l+16] = CRGB(0,0,0);
      leds[l+17] = CRGB(0,0,0);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
      break;
    case 8:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(r,g,b);
      leds[l+7] = CRGB(r,g,b);
      leds[l+8] = CRGB(r,g,b);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(r,g,b);
      leds[l+19] = CRGB(r,g,b);
      leds[l+20] = CRGB(r,g,b);
      break;
    case 9:
      leds[l+0] = CRGB(r,g,b);
      leds[l+1] = CRGB(r,g,b);
      leds[l+2] = CRGB(r,g,b);

      leds[l+3] = CRGB(r,g,b);
      leds[l+4] = CRGB(r,g,b);
      leds[l+5] = CRGB(r,g,b);

      leds[l+6] = CRGB(r,g,b);
      leds[l+7] = CRGB(r,g,b);
      leds[l+8] = CRGB(r,g,b);

      leds[l+9] = CRGB(r,g,b);
      leds[l+10] = CRGB(r,g,b);
      leds[l+11] = CRGB(r,g,b);

      leds[l+12] = CRGB(r,g,b);
      leds[l+13] = CRGB(r,g,b);
      leds[l+14] = CRGB(r,g,b);

      leds[l+15] = CRGB(r,g,b);
      leds[l+16] = CRGB(r,g,b);
      leds[l+17] = CRGB(r,g,b);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
      break;
    case -1:
      leds[l+0] = CRGB(0,0,0);
      leds[l+1] = CRGB(0,0,0);
      leds[l+2] = CRGB(0,0,0);

      leds[l+3] = CRGB(0,0,0);
      leds[l+4] = CRGB(0,0,0);
      leds[l+5] = CRGB(0,0,0);

      leds[l+6] = CRGB(0,0,0);
      leds[l+7] = CRGB(0,0,0);
      leds[l+8] = CRGB(0,0,0);

      leds[l+9] = CRGB(0,0,0);
      leds[l+10] = CRGB(0,0,0);
      leds[l+11] = CRGB(0,0,0);

      leds[l+12] = CRGB(0,0,0);
      leds[l+13] = CRGB(0,0,0);
      leds[l+14] = CRGB(0,0,0);

      leds[l+15] = CRGB(0,0,0);
      leds[l+16] = CRGB(0,0,0);
      leds[l+17] = CRGB(0,0,0);

      leds[l+18] = CRGB(0,0,0);
      leds[l+19] = CRGB(0,0,0);
      leds[l+20] = CRGB(0,0,0);
  }
  FastLED.show();
}
