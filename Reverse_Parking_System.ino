// REVERSE PARKING SYSTEM
// Using Arduino UNO and Ultrasonic Sensor

// Ultrasonic Sensor Pins
#define TRIG 9
#define ECHO 10

// LED Pins
#define GREEN_LED 2
#define YELLOW_LED 3
#define RED_LED 4

// Buzzer Pin
#define BUZZER 5

long duration;
float distance;

void setup()
{
  // Sensor pin configuration
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  // LED pin configuration
  pinMode(GREEN_LED, OUTPUT);
  pinMode(YELLOW_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);

  // Buzzer configuration
  pinMode(BUZZER, OUTPUT);

  // Serial Monitor
  Serial.begin(9600);
}

void loop()
{
  // Send ultrasonic signal
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  // Receive reflected signal
  duration = pulseIn(ECHO, HIGH, 30000);

  // Calculate distance
  if (duration == 0)
  {
    distance = 999;
  }
  else
  {
    distance = duration * 0.0343 / 2;
  }

  // Display distance
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  // Turn OFF all LEDs and buzzer
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(YELLOW_LED, LOW);
  digitalWrite(RED_LED, LOW);
  digitalWrite(BUZZER, LOW);

  // SAFE DISTANCE
  if (distance > 50)
  {
    digitalWrite(GREEN_LED, HIGH);
  }

  // MEDIUM DISTANCE
  else if (distance > 20 && distance <= 50)
  {
    digitalWrite(YELLOW_LED, HIGH);

    digitalWrite(BUZZER, HIGH);
    delay(100);

    digitalWrite(BUZZER, LOW);
    delay(400);
  }

  // VERY CLOSE DISTANCE
  else if (distance > 0 && distance <= 20)
  {
    digitalWrite(RED_LED, HIGH);

    digitalWrite(BUZZER, HIGH);
    delay(100);

    digitalWrite(BUZZER, LOW);
    delay(100);
  }

  delay(50);
}
