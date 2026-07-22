const int trigPin = 9;
const int echoPin = 10;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  digitalWrite(trigPin, LOW); // Clears trigger pin
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);  // 10 microsecond pulse to the trigger
  delayMicroseconds(10);
  digitalWrite(trigPin,LOW);

  long duration = pulseIn(echoPin, HIGH); // Reads echo pin, returns travel time in microseconds

  float distanceCm = (duration * 0.034)/2;  // Converts time to distance (speed of sound = 0.034 cm/microsecond, divide by 2 to get the one-way value)

  Serial.print("Distance: "); // Prints out distance
  Serial.print(distanceCm);
  Serial.println(" cm");
  

}
