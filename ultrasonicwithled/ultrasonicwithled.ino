const int trigPin=9;
const int echoPin=10;
const int redled=3;
const int greenled=4;

float duration,distance;

void setup() {
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(redled,OUTPUT);
  pinMode(greenled,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  duration=pulseIn(echoPin, HIGH);
  distance=(duration*0.0343)/2;
  Serial.print("Distance: ");
  Serial.println(distance);
  delay(1000);
  
  if(distance<20) {
    digitalWrite(greenled,HIGH);
    digitalWrite(redled,LOW);
  }
  else {
    digitalWrite(redled,HIGH);
    digitalWrite(greenled,LOW);
  }
}
