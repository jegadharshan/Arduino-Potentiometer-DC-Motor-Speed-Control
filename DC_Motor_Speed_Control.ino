
int potPin = A0;
int ENA = 9;
int IN1 = 7;
int IN2 = 8;

int potValue;
int motorSpeed;

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  Serial.begin(9600);

  // Set motor direction
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
}

void loop() {

  // Read potentiometer
  potValue = analogRead(potPin);

  // Convert 0-1023 into 0-255
  motorSpeed = map(potValue, 0, 1023, 0, 255);

  // Control motor speed
  analogWrite(ENA, motorSpeed);

  // Display values
  Serial.print("Pot Value: ");
  Serial.print(potValue);

  Serial.print(" Motor Speed: ");
  Serial.println(motorSpeed);

  delay(50);
}
