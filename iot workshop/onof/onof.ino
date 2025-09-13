const int led=4;
const int led1=7;
const int led2=1;
const int led3=3;
const int led4=5;
void setup() {
  pinMode(led,OUTPUT);
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
   pinMode(led3,OUTPUT);
    pinMode(led4,OUTPUT);// put your setup code here, to run once:

}

void loop() {
  digitalWrite(led,HIGH);
   digitalWrite(led1,HIGH);
   digitalWrite(led2,HIGH);
   digitalWrite(led3,HIGH);
   digitalWrite(led4,HIGH);
  delay(1000);
   digitalWrite(led,LOW);
   digitalWrite(led1,LOW);
   digitalWrite(led2,LOW);
   digitalWrite(led3,LOW);
   digitalWrite(led4,LOW);
  delay(1000);
  // put your main code here, to run repeatedly:

}
