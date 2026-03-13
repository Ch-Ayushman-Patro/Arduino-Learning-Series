int led_pin=9;
void setup() {
  // put your setup code here, to run once:
  pinMode(led_pin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(led_pin,HIGH);
  delay(300);
  digitalWrite(led_pin,LOW);
  delay(300);
}
