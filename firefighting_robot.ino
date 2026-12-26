
#include <Servo.h>

// -------------------- Pin Definitions --------------------

// Motors (L298N)
#define MOTOR_L1 5
#define MOTOR_L2 6
#define MOTOR_R1 9
#define MOTOR_R2 10
#define ENA 4
#define ENB 11

// Flame Sensors
#define FLAME_SENSOR_LEFT A0
#define FLAME_SENSOR_CENTER A3
#define FLAME_SENSOR_RIGHT A2

// Peripherals
#define RELAY_PIN 7       // Water Pump Relay
#define SERVO_PIN 3       // Servo for nozzle
#define LED_PIN 8         // Bluetooth Status LED

// -------------------- Settings & Variables --------------------

#define FIRE_THRESHOLD 800

char t = 'S';             // Bluetooth command (Default to Stop)
Servo myServo;
int servoPos = 90;
bool sweepDirection = true;

// -------------------- Setup --------------------

void setup() {

  // Motor Pins
  pinMode(MOTOR_L1, OUTPUT);
  pinMode(MOTOR_L2, OUTPUT);
  pinMode(MOTOR_R1, OUTPUT);
  pinMode(MOTOR_R2, OUTPUT);
  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  // Sensor & Peripheral Pins
  pinMode(FLAME_SENSOR_LEFT, INPUT);
  pinMode(FLAME_SENSOR_CENTER, INPUT);
  pinMode(FLAME_SENSOR_RIGHT, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(RELAY_PIN, OUTPUT);

  // Initial States
  digitalWrite(RELAY_PIN, HIGH);  // Relay OFF (Active LOW)

  analogWrite(ENA, 200);           // Motor Speed
  analogWrite(ENB, 200);

  myServo.attach(SERVO_PIN);
  myServo.write(90);

  Serial.begin(9600);
  Serial.println("Fire-Bot Initialized: BT + Flame Sensors Active");
}

// -------------------- Main Loop --------------------

void loop() {

  // 1. CHECK FOR FIRE (Priority)
  checkFireSensors();

  // 2. CHECK BLUETOOTH COMMANDS
  if (Serial.available()) {
    t = Serial.read();

    Serial.print("BT Command: ");
    Serial.println(t);
  }

  // 3. EXECUTE MOVEMENT
  handleMovement(t);

  delay(20);  // Small delay for stability
}

// -------------------- Logic Functions --------------------

void checkFireSensors() {

  int flameLeft = analogRead(FLAME_SENSOR_LEFT);
  int flameCenter = analogRead(FLAME_SENSOR_CENTER);
  int flameRight = analogRead(FLAME_SENSOR_RIGHT);

  // If any sensor detects fire (Value drops below threshold)
  if (flameLeft < FIRE_THRESHOLD ||
      flameCenter < FIRE_THRESHOLD ||
      flameRight < FIRE_THRESHOLD) {

    digitalWrite(RELAY_PIN, LOW);  // Water Pump ON
    sweepServo();                  // Spray water back and forth

  }
  else {

    digitalWrite(RELAY_PIN, HIGH); // Water Pump OFF
    myServo.write(90);             // Reset nozzle to center
  }
}

void handleMovement(char command) {

  switch (command) {

    case 'F': // FORWARD
      moveMotors(HIGH, LOW, HIGH, LOW);
      break;

    case 'B': // BACKWARD
      moveMotors(LOW, HIGH, LOW, HIGH);
      break;

    case 'L': // LEFT
      moveMotors(LOW, LOW, HIGH, LOW);
      break;

    case 'R': // RIGHT
      moveMotors(HIGH, LOW, LOW, LOW);
      break;

    case 'W': // LED ON
      digitalWrite(LED_PIN, HIGH);
      break;

    case 'w': // LED OFF
      digitalWrite(LED_PIN, LOW);
      break;

    case 'S': // STOP
    default:
      moveMotors(LOW, LOW, LOW, LOW);
      break;
  }
}

// Helper to clean up movement code

void moveMotors(int l1, int l2, int r1, int r2) {

  digitalWrite(MOTOR_L1, l1);
  digitalWrite(MOTOR_L2, l2);
  digitalWrite(MOTOR_R1, r1);
  digitalWrite(MOTOR_R2, r2);
}

void sweepServo() {

  if (sweepDirection) {

    servoPos += 3;

    if (servoPos >= 120)
      sweepDirection = false;
  }
  else {

    servoPos -= 3;

    if (servoPos <= 60)
      sweepDirection = true;
  }

  myServo.write(servoPos);
}
