#ifndef GLOBAL_H
#define GLOBAL_H

#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Arduino.h>

enum UiState{
  HomeScreen,
  MenuScreen,
  PTModeScreen,
  BTModeScreen,
};

extern enum UiState g_state;
extern LiquidCrystal_I2C g_lcd;
extern float currentTemp;
extern void refresScreen();


#endif