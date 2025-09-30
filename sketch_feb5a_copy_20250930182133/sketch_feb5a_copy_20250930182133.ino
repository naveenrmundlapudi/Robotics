int ENB = 6;   // PWM speed control for M2
int IN3 = 9;   // Direction
int IN4 = 12;  // Direction

void setup() {
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
}

void loop() {
  // Forward at 75% speed
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENB, 191); // 0-255
  delay(2000);

  // Reverse at full speed
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENB, 255);
  delay(2000);

  // Stop
  analogWrite(ENB, 0);
  delay(2000);
}