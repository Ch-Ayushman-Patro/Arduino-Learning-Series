int LED_PIN[]={9,10,11,12,13};
int size=5;

void setup() {
  // put your setup code here, to run once:
  for(int i=0;i<size;i++)
  {
    pinMode(LED_PIN[i],OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i=0;i<size;i++)
  {
    digitalWrite(LED_PIN[i],HIGH);
    delay(1000);
    digitalWrite(LED_PIN[i],LOW);
    delay(1000);
  }
}
