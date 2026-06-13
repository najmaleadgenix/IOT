int redPin = 8;
int bluePin = 9;

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() {
  // 0s: Start both
  digitalWrite(redPin, HIGH);   
  digitalWrite(bluePin, HIGH);  
  delay(2000); // Wait 2s                  

  // 2s: Red OFF
  digitalWrite(redPin, LOW);    
  delay(1000); // Wait 1s                  

  // 3s: Blue OFF
  digitalWrite(bluePin, LOW);   
  delay(1000); // Wait 1s                  

  // 4s: Red ON
  digitalWrite(redPin, HIGH);   
  delay(2000); // Wait 2s                  

  // 6s: Red OFF, Blue ON
  digitalWrite(redPin, LOW);    
  digitalWrite(bluePin, HIGH);  
  delay(2000); // Wait 2s                  

  // 8s: Red ON
  digitalWrite(redPin, HIGH);   
  delay(1000); // Wait 1s                  

  // 9s: Blue OFF
  digitalWrite(bluePin, LOW);   
  delay(1000); // Wait 1s                  

  // 10s: Red OFF
  digitalWrite(redPin, LOW);    
  delay(2000); // Wait 2s 
  
  // 12s: Loop ends and repeats!                 
}