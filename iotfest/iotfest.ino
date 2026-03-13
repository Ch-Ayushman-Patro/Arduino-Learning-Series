const int trigPin = 7;
const int echoPin = 6;
const int infraredSensorPin = 5;
const int ledPin1 = 9;
const int ledPin2 = 10;
const int ledPin3 = 11; 
const int buzzer = 3; 

float duration,distance;

void setup() {
  pinMode(trigPin,OUTPUT);
  pinMode(infraredSensorPin,INPUT);
  pinMode(echoPin,INPUT);
  pinMode(ledPin3,OUTPUT);
  pinMode(ledPin2,OUTPUT);
  pinMode(ledPin1,OUTPUT);
  pinMode(buzzer,OUTPUT);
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
  
  if(distance<2) {
    digitalWrite(ledPin1,HIGH);
    digitalWrite(ledPin2,LOW);
    digitalWrite(ledPin3,LOW);
  }
  else if(distance<5&&distance>2) {
    digitalWrite(ledPin1,LOW);
    digitalWrite(ledPin2,HIGH);
    digitalWrite(ledPin3,LOW);
  }
  else if(distance<10&&distance>5) {
    digitalWrite(ledPin1,LOW);
    digitalWrite(ledPin2,LOW);
    digitalWrite(ledPin3,HIGH);
  }

  int irValue=digitalRead(infraredSensorPin);

  if (irValue==HIGH) {
    tone(buzzer,300);
  } 

}

