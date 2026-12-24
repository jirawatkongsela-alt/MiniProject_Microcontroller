#ifndef GLOBAL_H
#define GLOBAL_H

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Arduino.h>
#include "DHT.h"

enum UiState {
  HomeScreen,
  MenuScreen,
  PTModeScreen,
  AlarmPTModeScreen,
  BTModeScreen,
  AUTOModeScreen,
};

enum UiMode {
  OFF,
  PTMode,
  BTMode,
  AUTOMode,
};

extern enum UiState g_state;
extern enum UiMode g_mode;
extern LiquidCrystal_I2C g_lcd;
extern DHT g_dht;
extern float TempValue;
extern void refresScreen();
extern void LEDstatus();
extern void LEDBegin();
extern int PTValue;
extern int ledpin[];
extern void Sound();
extern void BuzzerBegin();


#endif