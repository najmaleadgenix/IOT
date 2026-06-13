 #define trig_pin 9
#define echo_pin 10

float duration;
float distance;

const int led_red = 2;
const int led_yellow = 3;
const int led_green = 4;

const int buzzer = 11;

void setup() {
Serial.begin(9600);

pinMode(trig_pin, OUTPUT);
pinMode(echo_pin, INPUT);

pinMode(led_red, OUTPUT);
pinMode(led_yellow, OUTPUT);
pinMode(led_green, OUTPUT);

pinMode(buzzer, OUTPUT);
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

  digitalWrite(led_red, LOW);
  digitalWrite(led_yellow, LOW);
  digitalWrite(led_green, LOW);
  digitalWrite(buzzer, LOW);

  if(distance<10){
    digitalWrite(led_red, HIGH);
    digitalWrite(buzzer, HIGH);
  }
  else if(distance>=10 && distance<25){
    digitalWrite(led_yellow, HIGH);
    digitalWrite(buzzer, LOW);
  }
  else{
    digitalWrite(led_green, HIGH);
    digitalWrite(buzzer, LOW);
  }

  delay(1000);
}
