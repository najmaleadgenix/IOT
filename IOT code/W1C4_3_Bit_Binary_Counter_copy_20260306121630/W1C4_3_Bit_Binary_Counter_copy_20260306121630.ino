const int red = 2;
const int yellow = 3;
const int green = 4;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);

}

void loop() {
  // 0 0 0
  digitalWrite(red, LOW);
  digitalWrite(yellow, LOW);
  digitalWrite(green, LOW);
  delay(1000);
  // 0 0 1
  digitalWrite(red, LOW);
  digitalWrite(yellow, LOW);
  digitalWrite(green, HIGH);
  delay(1000);
  // 0 1 0
  digitalWrite(red, LOW);
  digitalWrite(yellow, HIGH);
  digitalWrite(green, LOW);
  delay(1000);
  // 0 1 1
  digitalWrite(red, LOW);
  digitalWrite(yellow, HIGH);
  digitalWrite(green, HIGH);
  delay(1000);
  // 1 0 0
  digitalWrite(red, HIGH);
  digitalWrite(yellow, LOW);
  digitalWrite(green, LOW);
  delay(1000);
  // 1 0 1
  digitalWrite(red, HIGH);
  digitalWrite(yellow, LOW);
  digitalWrite(green, HIGH);
  delay(1000);
  // 1 1 0
  digitalWrite(red, HIGH);
  digitalWrite(yellow, HIGH);
  digitalWrite(green, LOW);
  delay(1000);
  // 1 1 1
  digitalWrite(red, HIGH);
  digitalWrite(yellow, HIGH);
  digitalWrite(green, HIGH);
  delay(1000);

}


// int pinRed = 4;    // 4s place
// int pinYellow = 3; // 2s place
// int pinGreen = 2;  // 1s place

// void setup() {
//   // Initialize all three pins as outputs
//   pinMode(pinRed, OUTPUT);
//   pinMode(pinYellow, OUTPUT);
//   pinMode(pinGreen, OUTPUT);
// }

// void loop() {
//   // 0 = 000 (All Off)
//   digitalWrite(pinRed, LOW);
//   digitalWrite(pinYellow, LOW);
//   digitalWrite(pinGreen, LOW);
//   delay(1000); // Wait 1 second

//   // 1 = 001
//   digitalWrite(pinRed, LOW);
//   digitalWrite(pinYellow, LOW);
//   digitalWrite(pinGreen, HIGH);
//   delay(1000);

//   // 2 = 010
//   digitalWrite(pinRed, LOW);
//   digitalWrite(pinYellow, HIGH);
//   digitalWrite(pinGreen, LOW);
//   delay(1000);

//   // 3 = 011
//   digitalWrite(pinRed, LOW);
//   digitalWrite(pinYellow, HIGH);
//   digitalWrite(pinGreen, HIGH);
//   delay(1000);

//   // 4 = 100
//   digitalWrite(pinRed, HIGH);
//   digitalWrite(pinYellow, LOW);
//   digitalWrite(pinGreen, LOW);
//   delay(1000);

//   // 5 = 101
//   digitalWrite(pinRed, HIGH);
//   digitalWrite(pinYellow, LOW);
//   digitalWrite(pinGreen, HIGH);
//   delay(1000);

//   // 6 = 110
//   digitalWrite(pinRed, HIGH);
//   digitalWrite(pinYellow, HIGH);
//   digitalWrite(pinGreen, LOW);
//   delay(1000);

//   // 7 = 111 (All On)
//   digitalWrite(pinRed, HIGH);
//   digitalWrite(pinYellow, HIGH);
//   digitalWrite(pinGreen, HIGH);
//   delay(1000);
  
//   // The loop finishes state 7 and automatically loops back to state 0
// }

