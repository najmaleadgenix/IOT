#define trig_pin 9
#define echo_pin 10

long duration;
float distance;
const int buzzer = 2;

void setup() {
  Serial.begin(9600);
  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  pinMode(buzzer, OUTPUT);
}

void loop() {
 
digitalWrite(trig_pin, LOW);
delayMicroseconds(2); 
digitalWrite(trig_pin, HIGH);
delayMicroseconds(10);
digitalWrite(trig_pin, LOW);

duration = pulseIn(echo_pin, HIGH);
distance = duration* 0.0343/2;

Serial.print("Distance: ");
Serial.print(distance);
Serial.println(" cm");

if(distance>=5 && distance<=40){
  int freq = map(distance, 5 , 40, 1000, 200);
  tone(buzzer, freq);
}
else{
  noTone(buzzer);
}

delay(100);

//  for(int i = 200; i<=1000; i++){
//   tone(buzzer, i);
//   delay(10);
//  }

}
