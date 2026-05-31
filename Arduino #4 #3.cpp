int directPin = 9;
int resistedPin = 8;

void setup()
{
    pinMode(directPin, OUTPUT);
    pinMode(resistedPin, OUTPUT);
}

void loop()
{
    tone(directPin, 1000);
    delay(1000);

    noTone(directPin);
    delay(500);

    tone(resistedPin, 1000);
    delay(1000);

    noTone(resistedPin);
    delay(1000);
}