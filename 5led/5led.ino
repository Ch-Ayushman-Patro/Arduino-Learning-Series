int led_pin1=13;
int led_pin2=12;
int led_pin3=11;
int led_pin4=10;
int led_pin5=9;
void setup() {
  // put your setup code here, to run once:
  pinMode(led_pin1,OUTPUT);
  pinMode(led_pin2,OUTPUT);
  pinMode(led_pin3,OUTPUT);
  pinMode(led_pin4,OUTPUT);
  pinMode(led_pin5,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(led_pin1,HIGH);
  delay(100);
  digitalWrite(led_pin1,LOW);
  delay(100);
  digitalWrite(led_pin2,HIGH);
  delay(200);
  digitalWrite(led_pin2,LOW);
  delay(200);
  digitalWrite(led_pin3,HIGH);
  delay(300);
  digitalWrite(led_pin3,LOW);
  delay(300);
  digitalWrite(led_pin4,HIGH);
  delay(400);
  digitalWrite(led_pin4,LOW);
  delay(400);
  digitalWrite(led_pin5,HIGH);
  delay(500);
  digitalWrite(led_pin5,LOW);
  delay(500);
}
