// Motor 1 control pins
int motor1IN1 = 6;
int motor1IN2 = 7;
int motor1PWM = 9;  // ENA

// Motor 2 control pins
int motor2IN1 = 5;
int motor2IN2 = 4;
int motor2PWM = 10; // ENB

// Rain sensor
int rainSensor = A0;
int threshold = 500; // Adjust this based on your sensor

bool lastRainState = false;  // false = no rain, true = rain

void setup() {
  pinMode(motor1IN1, OUTPUT);
  pinMode(motor1IN2, OUTPUT);
  pinMode(motor1PWM, OUTPUT);

  pinMode(motor2IN1, OUTPUT);
  pinMode(motor2IN2, OUTPUT);
  pinMode(motor2PWM, OUTPUT);

  pinMode(rainSensor, INPUT);
  Serial.begin(9600);
}

void loop() {
  int rainValue = analogRead(rainSensor);
  Serial.print("Rain Sensor: ");
  Serial.println(rainValue);

  bool currentRainState = (rainValue < threshold); // true = rain, false = no rain

  if (currentRainState != lastRainState) {
    // Rain status has changed
    if (currentRainState) {
      Serial.println("🌧 Rain detected → Running motors clockwise (Close shed)");

      // Clockwise rotation
      digitalWrite(motor1IN1, HIGH);
      digitalWrite(motor1IN2, LOW);
      analogWrite(motor1PWM, 200);

      digitalWrite(motor2IN1, LOW);
      digitalWrite(motor2IN2, HIGH);
      analogWrite(motor2PWM, 200);
    } else {
      Serial.println("☀ No rain → Running motors anti-clockwise (Open shed)");

      // Anti-clockwise rotation
      digitalWrite(motor1IN1, LOW);
      digitalWrite(motor1IN2, HIGH);
      analogWrite(motor1PWM, 200);

      digitalWrite(motor2IN1, HIGH);
      digitalWrite(motor2IN2, LOW);
      analogWrite(motor2PWM, 200);
    }

    delay(2000); // Run motors for 2 seconds

    // Stop motors
    digitalWrite(motor1IN1, LOW);
    digitalWrite(motor1IN2, LOW);
    analogWrite(motor1PWM, 0);

    digitalWrite(motor2IN1, LOW);
    digitalWrite(motor2IN2, LOW);
    analogWrite(motor2PWM, 0);

    // Update the previous state
    lastRainState = currentRainState;
  }

  delay(500); // Check every 0.5 sec
}
