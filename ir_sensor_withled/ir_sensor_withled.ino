const int IR_PIN=2;  
const int LED1_PIN=3; 
const int LED2_PIN=4; 

void setup() {
  pinMode(IR_PIN,INPUT);
  pinMode(LED1_PIN,OUTPUT);
  pinMode(LED2_PIN,OUTPUT);
}

void loop() {
  int irValue=digitalRead(IR_PIN);
  if (irValue==HIGH) {
    digitalWrite(LED1_PIN, HIGH);
    delay(500);
    digitalWrite(LED1_PIN, LOW);
    delay(500);
  } 
  else {
    digitalWrite(LED2_PIN, HIGH);
    delay(500);
    digitalWrite(LED2_PIN, LOW);
    delay(500);
  }
}
