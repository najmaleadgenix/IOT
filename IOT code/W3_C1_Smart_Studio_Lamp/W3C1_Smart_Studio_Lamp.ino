int btn=6, led=11, pin=A2;
int flag=0, st=0, st_prev=0;
int t;

void setup(){
  Serial.begin(9600);
  pinMode(btn, INPUT);
  pinMode(led, OUTPUT);
  pinMode(pin, INPUT);
}
void loop(){
  st_prev=st;
  st = digitalRead(btn);

  if(!st_prev && st){
    flag= !flag;
  }

  if(flag){
  int val = analogRead(pin);
  t = map(val, 0, 1023, 0, 255);
  analogWrite(led, t);
  Serial.print("value: ");
  Serial.println(t);
  }
  else{
    digitalWrite(led,flag);
    Serial.println("All off");
  }
  delay(100);
}