#include "Global.h"
#include "Pins.h"
#include "MotorControl.h"

char level[3][10] = { "LOW", "MEDIUM", "HIGH " };
unsigned int currentLevelIndex = 0;


void BTnBTModeScreen(int buttonIndex) {
  if (buttonIndex == 0) {
    if (currentLevelIndex == 0) {
      currentLevelIndex = 2;
    } else {
      currentLevelIndex--;
    }
  } else if (buttonIndex == 1) {
    if (currentLevelIndex == 2) {
      currentLevelIndex = 0;
    } else {
      currentLevelIndex++;
    }
  } else if (buttonIndex == 2) {
    g_state = MenuScreen;
  } else {
    // if (currentLevelIndex == 0) {
    //   //LOW
    // } else if (currentLevelIndex == 1) {
    //   // MEDIUM
    // } else {
    //   //HIGH
    // }
    motorBTSet(currentLevelIndex);
    g_mode = BTMode;
    g_state = HomeScreen;
  }
}

void displayBTModeScreen() {
  g_lcd.setCursor(5, 0);
  g_lcd.print("LEVEL");
  g_lcd.setCursor(0, 1);
  g_lcd.write(0b00111100);
  g_lcd.setCursor(15, 1);
  g_lcd.write(0b00111110);

  if (currentLevelIndex == 0) {
    g_lcd.setCursor(6, 1);
    g_lcd.print(level[currentLevelIndex]);
  } else if (currentLevelIndex == 1) {
    g_lcd.setCursor(5, 1);
    g_lcd.print(level[currentLevelIndex]);
  } else {
    g_lcd.setCursor(6, 1);
    g_lcd.print(level[currentLevelIndex]);
  }
}
