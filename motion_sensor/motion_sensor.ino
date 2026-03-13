const int motionSensorPin = 2;
const int GreenPin = 8;
const int RedPin = 9; 

unsigned long motionDetectedTime = 0;

void setup() {
  pinMode(motionSensorPin, INPUT);
  pinMode(GreenPin, OUTPUT);
  pinMode(RedPin, OUTPUT);
  Serial.begin(9600); 
}

void loop() {
  int motionSensorValue = digitalRead(motionSensorPin); 
  
  if (motionSensorValue == HIGH) {
    if (motionDetectedTime == 0) {
      motionDetectedTime = millis(); 
    }
    unsigned long elapsedTime = millis() - motionDetectedTime;
    if (elapsedTime < 1000000) { 
      digitalWrite(GreenPin, HIGH);
      digitalWrite(RedPin, LOW); 
      Serial.println("Motion detected!");
    } 
    else {
      digitalWrite(GreenPin, LOW); 
      digitalWrite(RedPin, HIGH);
      motionDetectedTime = 0; 
    }
  } 
  else {
    digitalWrite(GreenPin, LOW);
    digitalWrite(RedPin, HIGH); 
    motionDetectedTime = 0;
  }
}





