#include <Servo.h>

Servo rearLeft;
Servo rearRight;
Servo frontLeft;
Servo frontRight;

const int rearLeftPin = 10;
const int rearRightPin = 13;
const int frontLeftPin = 11;
const int frontRightPin = 12;

int stepAngle = 30;   
int baseAngle = 90;  
int delayTime = 400; 

void setup() {
  // Attach servos
  rearLeft.attach(rearLeftPin);
  rearRight.attach(rearRightPin);
  frontLeft.attach(frontLeftPin);
  frontRight.attach(frontRightPin);

  rearLeft.write(baseAngle);
  rearRight.write(baseAngle);
  frontLeft.write(baseAngle);
  frontRight.write(baseAngle);

  delay(1000); 
}

void loop() {

  frontLeft.write(baseAngle + stepAngle);
  rearRight.write(baseAngle + stepAngle);
  frontRight.write(baseAngle - stepAngle);
  rearLeft.write(baseAngle - stepAngle);
  delay(delayTime);

  allNeutral();
  delay(delayTime);

 
  frontRight.write(baseAngle + stepAngle);
  rearLeft.write(baseAngle + stepAngle);
  frontLeft.write(baseAngle - stepAngle);
  rearRight.write(baseAngle - stepAngle);
  delay(delayTime);

  
  allNeutral();
  delay(delayTime);
}


void allNeutral() {
  rearLeft.write(baseAngle);
  rearRight.write(baseAngle);
  frontLeft.write(baseAngle);
  frontRight.write(baseAngle);
}
