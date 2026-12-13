#include <Servo.h>

Servo motor;

const int MOTOR_PIN = 9;

const int PWM_REVERSE = 1000;
const int PWM_NEUTRAL = 1500;
const int PWM_FORWARD = 2000;

int percentToPulse(float percent) {
    percent = constrain(percent, -100.0, 100.0);
    return PWM_NEUTRAL + (int)(percent * 5.0);
}

void setMotorPercent(float percent) {
    int pulse = percentToPulse(percent);
    motor.writeMicroseconds(pulse);

    Serial.print("Motor command: ");
    Serial.print(percent);
    Serial.print("%, pulse = ");
    Serial.print(pulse);
    Serial.println(" us");
}

void setup() {
    Serial.begin(115200);

    motor.attach(MOTOR_PIN);

    setMotorPercent(0);
    delay(5000);

    setMotorPercent(20);
    delay(3000);

    setMotorPercent(0);
    delay(3000);

    setMotorPercent(-20);
    delay(3000);

    setMotorPercent(0);
}

void loop() {
    // Servo library keeps sending the final neutral command.
}
