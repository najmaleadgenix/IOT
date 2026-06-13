int led = 11, pot= A0, btn =6;
int val;
int st=0, st_prev=0, flag=0;
int f1=0;

void setup(){
  Serial.begin(9600);
  pinMode(led, OUTPUT);
  pinMode(pot, INPUT);
  pinMode(btn, INPUT);
}
void loop(){
  val = analogRead(pot);
  int t= map(val, 512, 900, 1 , 255);

  if(val>=0 && val<=511){
    Serial.print("Status: SAFE | Sensor: ");
    Serial.print(val);
    Serial.println(" | PWM: 0");
    digitalWrite(led, LOW);
  }
  else if(val>=512 && val<=900){
   Serial.print("Status: WARNING | Sensor: ");
    Serial.print(val);
    Serial.print(" | PWM: ");
    Serial.println(t);
    analogWrite(led, t);
    flag=0;
  }
  else{
    Serial.print("Status: Critical | Sensor: ");
    Serial.print(val);
    Serial.print(" | PWM: ");
    Serial.println("Nai");


    st_prev = st;
     st = digitalRead(btn);
    if(!st_prev && st){
      flag = !flag;
    }
    if(flag)
     {
       digitalWrite(led, HIGH);
     }
    else{
      digitalWrite(led, HIGH);
      delay(100);
      digitalWrite(led, LOW);
      delay(100);
    }
  }

  delay(100);
}