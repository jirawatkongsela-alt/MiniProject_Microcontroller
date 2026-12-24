#include "Global.h"
#include "Pins.h"
#include "MotorControl.h"


void BTnPTModeScreen(int buttonIndex) {
  if (buttonIndex == 0 || buttonIndex == 1) {
    g_state = AlarmPTModeScreen;  //ไปที่หน้าบอกที่จอว่าให้ปรับโพเทน
  } else if (buttonIndex == 2) {
    // motorStop();
    g_state = MenuScreen;
    //ส่งค่าโพเทน 0 ไป แต่จอยังแสดงค่าที่ผู้ใช้ปรับไว้ล่าสุด
  } else {
    //ตกลงส่งค่าโพเทนให้บอร์ด
    motorPTSet(PTValue);
    g_state = HomeScreen;
    g_mode = PTMode;
  }
}

void displayPTModeScreen() {
  PTValue = analogRead(POTEN_S);
  int bars = map(PTValue, 0, 1023, 0, 16);

  g_lcd.setCursor(5, 0);
  g_lcd.print("LEVEL");
  g_lcd.setCursor(0, 1);
  for (int i = 0; i < 16; i++) {
    if (i < bars) {
      g_lcd.write(0xFF);
    } else {
      g_lcd.print(' ');
    }
  }
}