#include <Servo.h>
Servo gateServo;
const int trigPin = 9;
const int echoPin = 10;
const int servoPin = 11;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  gateServo.attach(servoPin);
  gateServo.write(90);
}

void loop() {
  digitalWrite(trigPin, LOW); // Clears trigger pin
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);  // 10 microsecond pulse to the trigger
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  long duration = pulseIn(echoPin, HIGH, 20000); // Reads echo pin, returns travel time in microseconds

  float distanceCm = (duration * 0.034)/2;  // Converts time to distance (speed of sound = 0.034 cm/microsecond, divide by 2 to get the one-way value)

  Serial.print("Distance: "); // Prints out distance
  Serial.print(distanceCm);
  Serial.println(" cm");

  if (distanceCm <= 15 && duration > 0 ){
    gateServo.write(180);
    delay(5000);
    gateServo.write(90);
  }
  else{
    gateServo.write(90);
  }
    delay(500);
  }
  


