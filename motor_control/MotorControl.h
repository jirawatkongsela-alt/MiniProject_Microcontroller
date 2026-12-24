#ifndef MOTOR_CONTROL_H
#define MOTOR_CONTROL_H

extern motorBegin();
extern motorStop();
extern DORMotor();
extern motorPTSet(int PTValue);
extern motorBTSet(int currentLevelIndex);
extern motorAUTOSet(int TempValue);

// extern int pwmAUTO;


#endif