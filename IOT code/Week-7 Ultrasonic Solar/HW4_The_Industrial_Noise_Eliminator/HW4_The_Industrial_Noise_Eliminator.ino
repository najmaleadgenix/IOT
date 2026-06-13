#define trig_pin 2
#define echo_pin 3

float duration ;
long distance;

int arr[5] = {0};
int i =0;
int mn = 5000, mx =-1;
int interval = 800;
long prev=0;

void setup() {

  Serial.begin(9600);
  pinMode(trig_pin, OUTPUT);
  pinMode(echo_pin, INPUT);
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
  distance = duration*0.0343/2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  arr[i]= distance;
  i++;

  if(i==5){
    int avg=0;
    for(int j=0; j<5; j++){
      for(int k=0; k<5-1-j; k++){
        if(arr[k]>arr[k+1]){
          int temp= arr[k];
          arr[k]= arr[k+1];
          arr[k+1] = temp;
        }
      }
    }
    for(int j=1; j<4; j++){
      avg+=arr[j];
    }
    avg/=3;
    Serial.print("_______________Average: ");
    Serial.println(avg);
    i=0;
  }

  prev = curr;
  }
// delay(1000);

}
