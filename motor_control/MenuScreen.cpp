#include "Global.h"

char menu[3][20] = { "PT Manual", "BT Manual", "   AUTO" };
unsigned int currentMenuIndex = 0;

void BTnMenuScreen(int buttonIndex) {
  if (buttonIndex == 0) {
    if (currentMenuIndex == 0) {
      currentMenuIndex = 2;
    } else {
      currentMenuIndex--;
    }
  } else if (buttonIndex == 1) {
    if (currentMenuIndex == 2) {
      currentMenuIndex = 0;
    } else {
      currentMenuIndex++;
    }
  } else if (buttonIndex == 2) {
    g_state = HomeScreen;
  } else {
    if (currentMenuIndex == 0) {
      g_state = PTModeScreen;
    } else if (currentMenuIndex == 1) {
      g_state = BTModeScreen;
    } else {
      g_state = AUTOModeScreen;
    }
  }
}

void displayMenuScreen() {
  g_lcd.setCursor(6, 0);
  g_lcd.print("MODE");
  g_lcd.setCursor(0, 1);
  g_lcd.write(0b00111100);
  g_lcd.setCursor(15, 1);
  g_lcd.write(0b00111110);
  g_lcd.setCursor(3, 1);
  g_lcd.print(menu[currentMenuIndex]);
}