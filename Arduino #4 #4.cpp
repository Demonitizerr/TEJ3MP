int buzzerPin = 9;

int notes[] = {262, 294, 330, 349, 392, 880, 988, 523};

void setup()
{
    pinMode(buzzerPin, OUTPUT);
}

void playNote(int frequency)
{
    tone(buzzerPin, frequency);
    delay(500);

    noTone(buzzerPin);
    delay(100);
}

void loop()
{
    for (int i = 0; i < 8; i++)
    {
        playNote(notes[i]);
    }

    delay(1000);

    for (int i = 7; i >= 0; i--)
    {
        playNote(notes[i]);
    }

    delay(1000);
}