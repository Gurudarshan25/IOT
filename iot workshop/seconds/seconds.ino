int cnt = 0;

void setup() {
  Serial.begin(9600); 
}

void loop() {
  if (cnt <= 9) {
    Serial.print("GD:");
    Serial.println(cnt);
    cnt++;
    delay(1000);
  }
  // After 9 it won’t print anymore
}
