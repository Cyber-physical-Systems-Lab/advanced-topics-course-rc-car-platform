#include <Servo.h>

Servo servo;
const int SERVO_PIN = 9;

void setup() {
  servo.writeMicroseconds(1500);        // preset center before attaching
  servo.attach(SERVO_PIN, 900, 2100);   // limit to the rated pulse range
  delay(1000);
}

void loop() {
  servo.writeMicroseconds(1200);
  delay(1000);
  servo.writeMicroseconds(1500);
  delay(1000);
  servo.writeMicroseconds(1800);
  delay(1000);
}
