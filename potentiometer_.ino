const int potentiometer = A0; // Potentiometer --> Analog Pin 0

void setup() {
Serial.begin(9600); // 9600 baud rate
analogWrite(A0,1023); // Need this for LEDs
}

void loop() {
int pot = analogRead(potentiometer);
Serial.print("Potentiometer level: "); 
Serial.println(pot);
delay(500); // Reading every 500 milliseconds
}
