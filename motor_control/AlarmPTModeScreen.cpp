#include "Global.h"

void BTnAlarmPTModeScreen(int buttonIndex) {
  if (buttonIndex == 0 || buttonIndex == 1 || buttonIndex == 2 || buttonIndex == 3) {
    g_state = PTModeScreen;
  }
}

void displayAlarmPTModeScreen() {
  g_lcd.setCursor(5, 0);
  g_lcd.print("PLEASE");
  g_lcd.setCursor(2, 1);
  g_lcd.print("Adjust Poten");  //ช่องปรับตามค่าโพเทน
}
