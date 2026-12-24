#include "Global.h"
#include "MenuScreen.h"

void BTnHomeScreen(int buttonIndex) {
  g_state = MenuScreen;
}

void displayHomeScreen() {
  g_lcd.setCursor(0, 0);
  g_lcd.print("Temp: ");
  g_lcd.setCursor(0, 1);
  g_lcd.print("Mode: ");
  g_lcd.setCursor(6, 0);
  g_lcd.print(TempValue);
  g_lcd.setCursor(6, 1);
  if (g_mode == PTMode) g_lcd.print("PT Manual");
  else if (g_mode == BTMode) g_lcd.print("BT Manual");
  else if (g_mode == AUTOMode) g_lcd.print("Auto");
  else g_lcd.print("OFF");
}