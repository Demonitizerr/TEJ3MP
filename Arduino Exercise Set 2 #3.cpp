int ledPins[] = {2, 4, 7, 8, 12};
int delayTimes[] = {1000, 500, 500, 500, 1000};

int numPins = 5;

void setup()
{
    for (int i = 0; i < numPins; i++)
    {
        pinMode(ledPins[i], OUTPUT);
    }
}

void loop()
{
    movingLED();
}

void movingLED()
{
    for (int i = 0; i < numPins; i++)
    {
        digitalWrite(ledPins[i], HIGH);
        delay(delayTimes[i]);
        digitalWrite(ledPins[i], LOW);
    }

    for (int i = numPins - 2; i > 0; i--)
    {
        digitalWrite(ledPins[i], HIGH);
        delay(delayTimes[i]);
        digitalWrite(ledPins[i], LOW);
    }
}