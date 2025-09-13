const int smoke_pin = A0;     // Smoke sensor pin
const int buzzer_pin = 8;     // Buzzer pin (connect to digital pin 8)
const int threshold = 400;    // Adjust this value based on your sensor

void setup() {
  Serial.begin(9600);
  pinMode(smoke_pin, INPUT);
  pinMode(buzzer_pin, OUTPUT);
}

void loop() {
  int sensorValue = analogRead(smoke_pin);
  Serial.print("Smoke Value: ");
  Serial.println(sensorValue);

  if (sensorValue > threshold) {
    // Trigger frequency alarm
    tone(buzzer_pin, 1000);   // 1000 Hz frequency sound
  } else {
    noTone(buzzer_pin);       // Stop buzzer when safe
  }

  delay(500);
}
