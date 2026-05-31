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
    for (int pos = 0; pos <= 180; pos++) {
        myServo.write(pos);
        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);
        delay(15);

        if (pos == 0) {
            digitalWrite(led1, HIGH);
            delay(2000);
            digitalWrite(led1, LOW);
        }
        else if (pos == 90) {
            digitalWrite(led2, HIGH);
            delay(2000);
            digitalWrite(led2, LOW);
        }
        else if (pos == 180) {
            digitalWrite(led3, HIGH);
            delay(2000);
            digitalWrite(led3, LOW);
        }
    }

    for (int pos = 180; pos >= 0; pos--) {
        myServo.write(pos);
        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);
        delay(15);

        if (pos == 0) {
            digitalWrite(led1, HIGH);
            delay(2000);
            digitalWrite(led1, LOW);
        }
        else if (pos == 90) {
            digitalWrite(led2, HIGH);
            delay(2000);
            digitalWrite(led2, LOW);
        }
        else if (pos == 180) {
            digitalWrite(led3, HIGH);
            delay(2000);
            digitalWrite(led3, LOW);
        }
    }
}