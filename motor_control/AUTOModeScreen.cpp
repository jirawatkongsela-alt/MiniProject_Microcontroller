#include "Global.h"
#include "MotorControl.h"

void BTnAUTOModeScreen(int buttonIndex) {
  if (buttonIndex == 2) {
    // motorStop();
    g_state = MenuScreen;
    //ส่งค่าโพเทน 0 ไป แต่จอยังแสดงค่าที่ผู้ใช้ปรับไว้ล่าสุด
  } else if (buttonIndex == 3) {
    //ตกลงส่งค่าโพเทนให้บอร์ด
    motorAUTOSet(TempValue);
    g_state = HomeScreen;
    g_mode = AUTOMode;
  }
}

void displayAUTOModeScreen() {
  g_lcd.setCursor(0, 0);
  g_lcd.print("Temp: ");
  g_lcd.setCursor(7, 0);
  g_lcd.print(TempValue);
  g_lcd.setCursor(0, 1);
  g_lcd.print("Level: ");

  g_lcd.setCursor(7, 1);
  int levelpwm = map((int)TempValue, 25, 40, 0, 100);
  g_lcd.print(levelpwm);

  g_lcd.setCursor(11, 1);
  g_lcd.print("%");
}