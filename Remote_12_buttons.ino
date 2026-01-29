#include <FastLED.h>

#define NUM_LEDS 10
#define DATA_PIN 4
#define BUTTON_1 13
#define BUTTON_2 12
#define BUTTON_3 14
#define BUTTON_4 27
#define BUTTON_5 26
#define BUTTON_6 25
#define BUTTON_7 33
#define BUTTON_8 32
#define BUTTON_9 19
#define BUTTON_10 21
#define BUTTON_11 22
#define BUTTON_12 23

CRGB leds[NUM_LEDS];
int mode = 0; // Current animation mode
int lastButton1State = HIGH;
int lastButton2State = HIGH;
int lastButton3State = HIGH;
int lastButton4State = HIGH;
int lastButton5State = HIGH;
int lastButton6State = HIGH;
int lastButton7State = HIGH;
int lastButton8State = HIGH;
int lastButton9State = HIGH;
int lastButton10State = HIGH;
int lastButton11State = HIGH;
int lastButton12State = HIGH;

void setup() {
  FastLED.addLeds<NEOPIXEL, DATA_PIN>(leds, NUM_LEDS);
  pinMode(BUTTON_1, INPUT_PULLUP);
  pinMode(BUTTON_2, INPUT_PULLUP);
  pinMode(BUTTON_3, INPUT_PULLUP);
  pinMode(BUTTON_4, INPUT_PULLUP);
  pinMode(BUTTON_5, INPUT_PULLUP);
  pinMode(BUTTON_6, INPUT_PULLUP);
  pinMode(BUTTON_7, INPUT_PULLUP);
  pinMode(BUTTON_8, INPUT_PULLUP);
  pinMode(BUTTON_9, INPUT_PULLUP);
  pinMode(BUTTON_10, INPUT_PULLUP);
  pinMode(BUTTON_11, INPUT_PULLUP);
  pinMode(BUTTON_12, INPUT_PULLUP);     
}

void loop() {
  // Read switches
  int btn1State = digitalRead(BUTTON_1);
  int btn2State = digitalRead(BUTTON_2);
  int btn3State = digitalRead(BUTTON_3);
  int btn4State = digitalRead(BUTTON_4);
  int btn5State = digitalRead(BUTTON_5);
  int btn6State = digitalRead(BUTTON_6);
  int btn7State = digitalRead(BUTTON_7);
  int btn8State = digitalRead(BUTTON_8);
  int btn9State = digitalRead(BUTTON_9);
  int btn10State = digitalRead(BUTTON_10);
  int btn11State = digitalRead(BUTTON_11);
  int btn12State = digitalRead(BUTTON_12);

  // If button 1 pressed, change mode
  if (btn1State == LOW && lastButton1State == HIGH) {
    mode = 1;
    delay(50); // Simple debounce
  }
  // If button 2 pressed, change mode
  if (btn2State == LOW && lastButton2State == HIGH) {
    mode = 2;
    delay(50); // Simple debounce
  }
  // If button 3 pressed, change mode
  if (btn3State == LOW && lastButton3State == HIGH) {
    mode = 3;
    delay(50); // Simple debounce
  }
    // If button 4 pressed, change mode
  if (btn4State == LOW && lastButton4State == HIGH) {
    mode = 4;
    delay(50); // Simple debounce
  }
  // If button 5 pressed, change mode
  if (btn5State == LOW && lastButton5State == HIGH) {
    mode = 5;
    delay(50); // Simple debounce
  }
  // If button 6 pressed, change mode
  if (btn6State == LOW && lastButton6State == HIGH) {
    mode = 6;
    delay(50); // Simple debounce
  }
    // If button 7 pressed, change mode
  if (btn7State == LOW && lastButton7State == HIGH) {
    mode = 7;
    delay(50); // Simple debounce
  }
  // If button 8 pressed, change mode
  if (btn8State == LOW && lastButton8State == HIGH) {
    mode = 8;
    delay(50); // Simple debounce
  }
  // If button 9 pressed, change mode
  if (btn9State == LOW && lastButton9State == HIGH) {
    mode = 9;
    delay(50); // Simple debounce
  }
    // If button 10 pressed, change mode
  if (btn10State == LOW && lastButton10State == HIGH) {
    mode = 10;
    delay(50); // Simple debounce
  }
  // If button 11 pressed, change mode
  if (btn11State == LOW && lastButton11State == HIGH) {
    mode = 11;
    delay(50); // Simple debounce
  }
  // If button 12 pressed, change mode
  if (btn12State == LOW && lastButton12State == HIGH) {
    mode = 12;
    delay(50); // Simple debounce
  }
  lastButton1State = btn1State;
  lastButton2State = btn2State;
  lastButton3State = btn3State;
  lastButton4State = btn4State;
  lastButton5State = btn5State;
  lastButton6State = btn6State;
  lastButton7State = btn7State;
  lastButton8State = btn8State;
  lastButton9State = btn9State;
  lastButton10State = btn10State;
  lastButton11State = btn11State;
  lastButton12State = btn12State;  

  // Run animation based on mode
  switch (mode) {
    case 1:
      // fill_solid(leds, NUM_LEDS, CRGB::Red);
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[0], 1, CRGB::Red);
      break;
    case 2:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[1], 1, CRGB::Blue);
      break;
    case 3:
      // fill_solid(leds, NUM_LEDS, CRGB::Red);
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[2], 1, CRGB::Green);
      break;
    case 4:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[3], 1, CRGB::Pink);
      break;
    case 5:
      // fill_solid(leds, NUM_LEDS, CRGB::Red);
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[4], 1, CRGB::Purple);
      break;
    case 6:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[5], 1, CRGB::Purple);
      break;
    case 7:
      // fill_solid(leds, NUM_LEDS, CRGB::Red);
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[6], 1, CRGB::White);
      break;
    case 8:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[7], 1, CRGB::White);
      break;  
    case 9:
      // fill_solid(leds, NUM_LEDS, CRGB::Red);
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[8], 1, CRGB::Red);
      break;
    case 10:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(&leds[9], 1, CRGB::Blue);
      break;
    case 11:
      // fill_solid(leds, NUM_LEDS, CRGB::Red);
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      fill_solid(leds, NUM_LEDS, CRGB::Green);
      break;        
    case 12:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      break; 
    default:
      fill_solid(leds, NUM_LEDS, CRGB::Black);
      break;
  }
  
  FastLED.show();
}
