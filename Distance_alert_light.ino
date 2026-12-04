const int trig = 9, echo = 10;
const int green = 3, red = 4;

void setup() {
  Serial.begin(9600);
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(green, OUTPUT);
  pinMode(red, OUTPUT);
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  long distance = pulseIn(echo, HIGH) * 0.034 / 2;
  Serial.println(distance);

  if (distance > 0 && distance < 15) {
    digitalWrite(red, HIGH);
    digitalWrite(green, LOW);
  } else {
    digitalWrite(green, HIGH);
    digitalWrite(red, LOW);
  }
  delay(100);
}