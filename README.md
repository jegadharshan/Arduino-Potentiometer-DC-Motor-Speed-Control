# Arduino Potentiometer-Based DC Motor Speed Control

## Project Description
Controlling the speed of a DC motor using an Arduino Uno, potentiometer, and motor driver.

The potentiometer is used to adjust the motor speed manually. Arduino reads the analog value from the potentiometer through analog pin A0 and converts it into a PWM value using the `map()` function.

- When the potentiometer value increases, the motor speed increases.
- When the potentiometer value decreases, the motor speed decreases.
- The L298N motor driver controls the DC motor using PWM signals.
- Motor speed values are displayed through the Serial Monitor.

## Components Required
- Arduino Uno
- Potentiometer (10kΩ)
- L298N Motor Driver Module
- DC Motor
- Breadboard (if required)
- Jumper wires
- USB cable
- External motor power supply (as required)

## Pin Configuration

| Component                         | Arduino Pin |
|-----------------------------------|-------------|
| Potentiometer Output (Middle Pin) | A0          |
| L298N ENA                         | 9           |
| L298N IN1                         | 7           |
| L298N IN2                         | 8           |
| Potentiometer VCC                 | 5V          |
| Potentiometer GND                 | GND         |


## Working Principle

1. The potentiometer acts as a variable voltage divider.
2. Arduino reads the potentiometer voltage through analog pin A0 using `analogRead(potPin)`.
3. The analog reading ranges from 0 to 1023 on a standard Arduino Uno.
4. The `map()` function converts the analog value (0–1023) into a PWM value (0–255).
5. The converted value is stored in the `motorSpeed` variable.
6. Arduino sends the PWM signal to the L298N motor driver through ENA pin 9 using `analogWrite()`.
7. The motor driver controls the DC motor speed according to the PWM signal.
8. IN1 is set to HIGH and IN2 is set to LOW to establish one fixed motor direction.
9. The `Serial.print()` and `Serial.println()` functions display the potentiometer value and motor speed in the Serial Monitor.
10. The `delay(50)` function creates a 50-millisecond interval between successive readings.
11. This process repeats continuously, allowing real-time motor speed control.

## Arduino Code

```cpp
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
```

## Learning Outcomes

- Understanding potentiometer working principles.
- Interfacing analog input devices with Arduino Uno.
- Understanding analog input values (0–1023).
- Learning how to use `analogRead()`.
- Understanding PWM (Pulse Width Modulation).
- Learning how to use `analogWrite()` for motor speed control.
- Understanding the use of the `map()` function.
- Interfacing a DC motor with an L298N motor driver.
- Understanding motor direction control using digital output pins.
- Developing a basic motor speed control system.
