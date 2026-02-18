int in1 = 7;
int in2 = 6;
int ena = 9;

void setup() {
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
}

void loop() {
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(ena, 255);
  delay(3000);

  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  delay(3000);
}