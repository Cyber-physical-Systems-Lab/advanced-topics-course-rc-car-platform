#include <Servo.h>

Servo motor;

const int MOTOR_PIN = 9;

void setup()
{
    Serial.begin(115200);

    motor.attach(MOTOR_PIN);
    motor.writeMicroseconds(1500);

    Serial.println("Fusion Mini16 calibration helper");
    Serial.println("n = neutral 1500 us");
    Serial.println("f = full forward 2000 us");
    Serial.println("r = full reverse 1000 us");
}

void loop()
{
    if(Serial.available())
    {
        char c = Serial.read();

        if(c == 'n')
        {
            motor.writeMicroseconds(1500);
            Serial.println("NEUTRAL: 1500 us");
        }

        if(c == 'f')
        {
            motor.writeMicroseconds(2000);
            Serial.println("FORWARD: 2000 us");
        }

        if(c == 'r')
        {
            motor.writeMicroseconds(1000);
            Serial.println("REVERSE: 1000 us");
        }
    }
}
