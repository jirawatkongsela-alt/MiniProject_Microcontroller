
#include "DHT.h"
#include <TimerOne.h>

#include "Pins.h"
#include "Global.h"
#include "HomeScreen.h"
#include "MenuScreen.h"
#include "PTModeScreen.h"

bool timer1Flag = 0;



DHT dht(DHT11_S, DHTTYPE);



int buttonpin[] = { BUTTON_0, BUTTON_1, BUTTON_2, BUTTON_3 };
int ledpin[] = { LED_0, LED_1, LED_2, LED_3, LED_4 };
bool lastBTstates[] = { 1, 1, 1, 1 };
unsigned long lastBTpresseds[] = { 0, 0, 0, 0 };

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  Timer1.initialize(1000000);
  Timer1.attachInterrupt(timerISR);

  g_lcd.init();       // Initialize the g_lcd
  g_lcd.backlight();  // Turn on the g_lcd backlight
  refresScreen();



  dht.begin();

  for (int i = 0; i < 4; i++) {
    pinMode(buttonpin[i], INPUT_PULLUP);
  }

  for (int i = 0; i < 5; i++) {
    pinMode(ledpin[i], OUTPUT);
  }

  pinMode(POTEN_S, INPUT);
  pinMode(BUZZER_S, OUTPUT);
  pinMode(MOTOR_S, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (timer1Flag) {
    float currentTemp = dht.readTemperature();
    // Serial.println(currentTemp);

    if (g_state == HomeScreen) {
      refresScreen();
    }

    timer1Flag = 0;
  }

  for (int i = 0; i < 4; i++) {
    bool currentBTstates = digitalRead(buttonpin[i]);
    unsigned long currentTime = millis();
    if (currentBTstates == 0 && lastBTstates[i] == 1 && currentTime - lastBTpresseds[i] > 200) {
      g_lcd.clear();  // clear g_lcd display
      if (g_state == HomeScreen) {
        BTnHomeScreen(i);
      } else if (g_state == MenuScreen) {
        BTnMenuScreen(i);
        // BT function for other screen
      } else if (g_state == PTModeScreen) {
        BTnPTModeScreen(i);
        //รับค่าจากโพเทน
      }
      refresScreen();
      lastBTpresseds[i] = currentTime;
    }
    lastBTstates[i] = currentBTstates;
  }
}

void timerISR() {
  timer1Flag = 1;
}
