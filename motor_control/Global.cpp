#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Arduino.h>
#include "DHT.h"

#include "HomeScreen.h"
#include "MenuScreen.h"
#include "Global.h"
#include "PTModeScreen.h"
#include "BTModeScreen.h"
#include "AUTOModeScreen.h"
#include "AlarmPTModeScreen.h"
#include "Pins.h"

enum UiState g_state = HomeScreen;
enum UiMode g_mode = OFF;
LiquidCrystal_I2C g_lcd(0x27, 16, 2);  // Initialize the LCD with its I2C address and dimensions
DHT g_dht(DHT11_S, DHTTYPE);
float TempValue = 0;
int PTValue = 0;

int ledpin[] = { LED_0, LED_1, LED_2, LED_3, LED_4 };

void LEDBegin() {
  for (int i = 0; i < 5; i++) {
    pinMode(ledpin[i], OUTPUT);
  }
}

void BuzzerBegin() {
  pinMode(BUZZER_S, OUTPUT);
}

void refresScreen() {
  if (g_state == HomeScreen) {
    displayHomeScreen();
  } else if (g_state == MenuScreen) {
    displayMenuScreen();
  } else if (g_state == PTModeScreen) {
    displayPTModeScreen();
  } else if (g_state == AlarmPTModeScreen) {
    displayAlarmPTModeScreen();
  } else if (g_state == BTModeScreen) {
    displayBTModeScreen();
  } else {
    displayAUTOModeScreen();
  }
}

void LEDstatus() {
  if (g_mode == OFF) {
    for (int i = 2; i < 5; i++) {
      digitalWrite(ledpin[i], 0);
    }
  } else if (g_mode == PTMode) {
    for (int i = 3; i < 5; i++) {
      digitalWrite(ledpin[i], 0);
    }
    digitalWrite(ledpin[2], 1);
  } else if (g_mode == BTMode) {
    digitalWrite(ledpin[2], 0);
    digitalWrite(ledpin[3], 1);
    digitalWrite(ledpin[4], 0);
  } else {
    for (int i = 2; i < 4; i++) {
      digitalWrite(ledpin[i], 0);
    }
    digitalWrite(ledpin[4], 1);
  }
}

void Sound() {
  tone(BUZZER_S, 3000);
  delay(50);
  noTone(BUZZER_S);
}