#include <Servo.h>

#define TRIG_PIN 12
#define ECHO_PIN 14
#define SERVO_PIN 2

Servo myServo;

long duration;
int distance;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  Serial.begin(9600);
  myServo.attach(SERVO_PIN);
}

void loop() {

  for (int angle = 15; angle <= 165; angle++) {
    myServo.write(angle);
    delay(25);

    distance = calculateDistance();

    Serial.print(angle);
    Serial.print(",");
    Serial.print(distance);
    Serial.print(".");
  }

  for (int angle = 165; angle >= 15; angle--) {
    myServo.write(angle);
    delay(25);

    distance = calculateDistance();

    Serial.print(angle);
    Serial.print(",");
    Serial.print(distance);
    Serial.print(".");
  }
}

int calculateDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH, 30000); // timeout 30ms
  if (duration == 0) return 40;

  int dist = duration * 0.034 / 2;
  return dist;
}
