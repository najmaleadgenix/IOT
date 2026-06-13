#define trig_pin 9 
#define echo_pin 10

float duration;
float distance;

void setup() {
 Serial.begin(9600);
 pinMode(trig_pin, OUTPUT);
 pinMode(echo_pin, INPUT);
}

void loop() {
  digitalWrite(trig_pin, LOW);
  digitalWrite(trig_pin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_pin, LOW);

  duration = pulseIn(echo_pin, HIGH);

  distance = duration * 0.0343/2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(1000);

}
