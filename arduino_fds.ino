int buzzer = 8;
int redLed = 13;
int greenLed = 12;

void setup() {
  Serial.begin(9600); // Start serial communication
  pinMode(buzzer, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read(); // Read the letter sent from Python

    if (command == 'F') { // FOCUSED
      digitalWrite(greenLed, HIGH);
      digitalWrite(redLed, LOW);
      noTone(buzzer);
    } 
    else if (command == 'W') { // WARNING (2 Beeps)
      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, HIGH);
      tone(buzzer, 1000, 150);
      delay(200);
      tone(buzzer, 1000, 150);
    } 
    else if (command == 'D') { // DISTRACTED (Continuous)
      digitalWrite(greenLed, LOW);
      digitalWrite(redLed, HIGH);
      tone(buzzer, 1500); // Continuous tone
    }
  }
}
