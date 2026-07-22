const int PIR = 8;
const int LED = 13;

void setup() {
  pinMode(PIR,INPUT);
  pinMode(LED, OUTPUT);
}

void loop() {
  int sensorVal = digitalRead(PIR);
  if (sensorVal == HIGH){
  digitalWrite(LED,HIGH);}
  else if(sensorVal == LOW) {
  digitalWrite(LED,LOW);
  }
}
