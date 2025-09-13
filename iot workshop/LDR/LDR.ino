int ldr_pin=8;
void setup() {
  pinMode(ldr_pin,INPUT);
  Serial.begin(9600);// put your setup code here, to run once:

}

void loop() {
  int value=digitalRead(ldr_pin);
  Serial.print("LDR Output :");
  Serial.println(value);
  delay(2000);
  // put your main code here, to run repeatedly:

}
