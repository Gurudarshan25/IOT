const int trig_pin=8;
const int echo_pin=9;
long duration;
int distance;
void setup() {
  pinMode(trig_pin,OUTPUT);
  pinMode(echo_pin,INPUT);
  Serial.begin(9600);

  // put your setup code here, to run once:

}

void loop() {
  digitalWrite(trig_pin,LOW);
  delayMicroseconds(50);
  digitalWrite(trig_pin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_pin,LOW);
  duration=pulseIn(echo_pin,HIGH);
  distance=duration*0.034/2;
  Serial.println("Distance in cm :"+String(distance));
  delay(1000);
  // put your main code here, to run repeatedly:

}
