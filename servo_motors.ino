#include <Servo.h>
Servo gateServo;

void setup() {
  gateServo.attach(9);
  
}

void loop() {
  gateServo.write(0);
  delay(1000);
  gateServo.write(90);
  delay(1000);
  gateServo.write(180);
  delay(1000);
}
