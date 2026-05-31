int buzzerPin = 9;

int notes[] = {294, 330, 392, 392, 392, 392, 392, 392};
int lengths[] = {300, 300, 600, 300, 300, 600, 300, 600};

void setup()
{
    pinMode(buzzerPin, OUTPUT);
}

void loop()
{
    for (int i = 0; i < 8; i++)
    {
        tone(buzzerPin, notes[i]);
        delay(lengths[i]);

        noTone(buzzerPin);
        delay(100);
    }

    delay(2000);
}