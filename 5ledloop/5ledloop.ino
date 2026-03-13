int i1,i2,j;

void setup() {
  // put your setup code here, to run once:
  for(i1=9;i1<14;i1++)
  {
    pinMode(i1,OUTPUT);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  for(i1=13,j=40;i1>8;i1--,j=j+10)
  {
    digitalWrite(i1,HIGH);
    delay(j);
    digitalWrite(i1,LOW);
    delay(j);
  }
}
