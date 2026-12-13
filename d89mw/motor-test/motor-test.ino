#include <Servo.h>

Servo servo;
const int SERVO_PIN = 9;

void setup() {
    // preset center before attaching
    servo.writeMicroseconds(1500);

    // limit pulse range for the assembled servo on chassis.
    servo.attach(SERVO_PIN, 1100, 1700);
    delay(1000);
}

void loop() {
    // turn all the way left
    servo.writeMicroseconds(1100);
    delay(1000);
    // turn all the way left
    servo.writeMicroseconds(1700);
    delay(1000);
}
