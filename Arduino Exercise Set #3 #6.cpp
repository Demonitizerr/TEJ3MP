#include <Servo.h>

Servo myServo;
int servoPin = 9;

int led1 = 2;
int led2 = 4;
int led3 = 7;

void setup() {
    myServo.attach(servoPin);
    pinMode(led1, OUTPUT);
    pinMode(led2, OUTPUT);
    pinMode(led3, OUTPUT);
}

void loop() {
    digitalWrite(led1, HIGH);
    myServo.write(0);
    delay(2000);
    digitalWrite(led1, LOW);

    digitalWrite(led2, HIGH);
    myServo.write(90);
    delay(2000);
    digitalWrite(led2, LOW);

    digitalWrite(led3, HIGH);
    myServo.write(180);
    delay(2000);
    digitalWrite(led3, LOW);
}