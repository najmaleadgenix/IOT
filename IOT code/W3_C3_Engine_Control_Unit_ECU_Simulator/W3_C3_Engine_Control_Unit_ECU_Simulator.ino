int led = 3, btn = 11, pot =A0;
int state =0, st =0;
int flag=0;
int brightness = 0;
int step = 5;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(btn, INPUT);
  pinMode(pot, INPUT);
  Serial.begin(9600);
  digitalWrite(led, LOW);
}


void loop() {
  int value = analogRead(pot);
  Serial.print("State: ");
  Serial.println(state);

  st = digitalRead(btn);
  if(st){
    flag = 1;
    st =0;
  }
  if(state==0){
    digitalWrite(led, LOW);
    if(flag){
      state = 1;
      flag = 0;
      st=0;
      Serial.println("(button press)");
    }
  }
  else if(state==1){
        analogWrite(led, brightness);
        brightness = brightness + step;
  if(brightness >= 255 || brightness <= 0)
  {
    step = -step;
  }
  delay(20);

  if(flag){
    state = 2;
     flag =0;
     st=0;
     Serial.println("(button press)");
  }
  }
  else if(state ==2){
    int t = map(value, 0, 1023, 0, 255);
    analogWrite(led, t);
       Serial.print("PWM: ");
       Serial.println(t);

    if(value >1000 && flag){
      state = 3;
    st=0;
       flag =0;
       Serial.println("(button press)");
    }
  }
  else if(state == 3){
    int t = map(value, 0, 1023 , 255, 0);
     analogWrite(led, t);
     Serial.print("PWM: ");
       Serial.println(t);

     if(flag){
      state = 0;
        st =0;
       flag =0;
       Serial.println("(button press)");
     }

  }

  

}
