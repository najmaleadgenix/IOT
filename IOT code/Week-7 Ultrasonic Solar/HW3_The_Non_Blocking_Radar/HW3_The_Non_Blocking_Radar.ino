#define trig_pin 2
#define echo_pin 3
#define green_led 9
#define red_led 10

// for ultrasonic sensor
float distance;
long duration;

int interval = 100;
long prev=0;

// for Green LED
int green_interval = 15;
long green_prev=0;

int brightness = 0;
int fadeAmount = 5;

// for Red LED
int red_interval = 50; // 10Hz = 50 ms ON/OFF
long red_prev =0;
bool state = LOW;

void setup() {
  
  Serial.begin(9600);
  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
  pinMode(green_led, OUTPUT);
  pinMode(red_led, OUTPUT);

}

void loop() {

  long curr = millis();

  if(curr-prev>=interval){

  digitalWrite(trig_pin, LOW);
  delayMicroseconds(2);
  digitalWrite(trig_pin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig_pin, LOW);

  duration = pulseIn(echo_pin, HIGH);
  distance = duration * 0.0343/2;

  Serial.print("distance ");
  Serial.print(distance );
  Serial.println(" cm");

  prev = curr;
  }

  if(distance>20){

    digitalWrite(red_led, LOW);
    if(curr-green_prev>=green_interval){
      
      brightness = brightness + fadeAmount;
      if(brightness<=0 || brightness>=255){
        fadeAmount = -fadeAmount;
      }

      analogWrite(green_led, brightness);

      green_prev= curr;
    } 
  }
  else{

    analogWrite(green_led, 0);

    if(curr - red_prev>=red_interval){
      state = !state;
      digitalWrite(red_led, state);
      red_prev = curr;
    }
  }



}
