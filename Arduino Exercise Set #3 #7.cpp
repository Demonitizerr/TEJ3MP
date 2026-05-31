#include <Servo.h>

Servo myServo;

int servoPin = 9;

int led1 = 2;
int led2 = 4;
int led3 = 7;

void setup()
{
    myServo.attach(servoPin);

    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);
    pinMode(led3, OUTPUT);
}

void loop()
{
    myServo.write(90);

    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);

    delay(2000);

    for (int speed = 90; speed <= 180; speed++)
    {
        myServo.write(speed);

        digitalWrite(led1, HIGH);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);

        delay(20);
    }

    delay(1000);
    for (int speed = 180; speed >= 90; speed--)
    {
        myServo.write(speed);

        digitalWrite(led1, HIGH);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);

        delay(20);
    }

    myServo.write(90);

    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);

    delay(2000);
    for (int speed = 90; speed >= 0; speed--)
    {
        myServo.write(speed);

        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, HIGH);

        delay(20);
    }
    delay(1000);
    for (int speed = 0; speed <= 90; speed++)
    {
        myServo.write(speed);

        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, HIGH);

        delay(20);
    }
    myServo.write(90);

    digitalWrite(led1, LOW);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, LOW);

    delay(2000);
}