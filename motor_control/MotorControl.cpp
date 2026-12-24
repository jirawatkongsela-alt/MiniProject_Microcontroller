#include "Pins.h"
#include "Global.h"
#include "BTModeScreen.h"

// int pwmAUTO = 0;

void motorBegin() {
  pinMode(MOTOR_S, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  // motorStop();
}

void motorStop() {
  analogWrite(MOTOR_S, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
}

void DORMotor() {
  //ถ้าเลือก CW ให้ IN1 HIGH IN2 LOW
  //ถ้าเลือก CCW ให้ IN1 LOW IN2 HIGH
}

void motorPTSet(int PTValue) {
  int pwmPT = map(PTValue, 0, 1023, 0, 255);
  DORMotor();
  analogWrite(MOTOR_S, pwmPT);
}

void motorBTSet(int currentLevelIndex) {
  DORMotor();
  if (currentLevelIndex == 0) {
    analogWrite(MOTOR_S, 255 * 35 / 100);
  } else if (currentLevelIndex == 1) {
    analogWrite(MOTOR_S, 255 * 70 / 100);
  } else {
    analogWrite(MOTOR_S, 255);
  }
}

void motorAUTOSet(int TempValue) {
  DORMotor();
  int pwmAUTO = map(TempValue, 25, 40, 0, 255);
  analogWrite(MOTOR_S, pwmAUTO);
}