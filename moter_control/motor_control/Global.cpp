#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Arduino.h>
#include "HomeScreen.h"
#include "MenuScreen.h"
#include "Global.h"
#include "PTModeScreen.h"

enum UiState g_state = HomeScreen;
LiquidCrystal_I2C g_lcd(0x27, 16, 2);  // Initialize the LCD with its I2C address and dimensions
float currentTemp = 0;

void refresScreen() {
  if (g_state == HomeScreen) {
    displayHomeScreen();
  } else if (g_state == MenuScreen) {
    displayMenuScreen();
  } else if (g_state==PTModeScreen){
    displayPTModeScreen();
  }
}
