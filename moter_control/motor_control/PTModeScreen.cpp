#include "Global.h"

void BTnPTModeScreen(int buttonIndex) {
  if (buttonIndex == 0 || buttonIndex == 1) {
    //บอกที่จอว่าให้ปรับโพเทน
  } else if (buttonIndex == 2) {
    g_state = MenuScreen;//ส่งค่าโพเทน 0 ไป แต่จอยังแสดงค่าที่ผู้ใช้ปรับไว้ล่าสุด 
  } else {
    //ตกลงส่งค่าโพเทนให้บอร์ด
  }
}

void displayPTModeScreen() {
  g_lcd.setCursor(6, 0);
  g_lcd.print("LEVEL");
  g_lcd.setCursor(0, 1);
  g_lcd.write(0xFF);  //ช่องปรับตามค่าโพเทน
}