#include <Servo.h>

Servo motor;

const int MOTOR_PIN = 9;

void setup() {
    motor.attach(MOTOR_PIN);
    Serial.println("Setting neutral position.");

    // Continuous neutral RC signal.
    motor.writeMicroseconds(1500);
}

void loop() {
    // Nothing needed.
    // Servo library keeps generating 1500 us pulses.
}
