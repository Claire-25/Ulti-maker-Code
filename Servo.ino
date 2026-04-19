#include <Servo.h>

Servo myServo;

void setup() {
  myServo.attach(3); // signal pin

  // Move to 270 degrees
  myServo.write(270);
  delay(2000);

  // Move back to 0 degrees
  myServo.write(0);
}

void loop() {
  // nothing needed
}