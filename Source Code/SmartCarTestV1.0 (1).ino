/*************************************************************
  RobotCar Control - ESP8266 + HW-095 (L298N)
  Dashboard: Switch(V0), Joystick X(V1), Joystick Y(V2)
 *************************************************************/

#define BLYNK_TEMPLATE_ID "TMPL3-xm02apI"
#define BLYNK_TEMPLATE_NAME "RobotCar"
#define BLYNK_AUTH_TOKEN "TY_LRWeJIPXl366us7vbjmxgCTyi-VDc"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// --- HW-095 (L298N) PIN MAPPING ---
// Left Motor
#define ENA D0 // Speed
#define IN1 D1 // Direction
#define IN2 D2 // Direction
// Right Motor
#define IN3 D5 // Direction
#define IN4 D6 // Direction
#define ENB D3 // Speed

// --- CONFIGURATION ---
char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "ProjectLab";
char pass[] = "C$lab@123";

int joyX = 128; 
int joyY = 128;
bool systemOn = false;

void setup() {
  Serial.begin(115200);
  
  // Set all motor pins as outputs
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);
  
  // Start with motors stopped
  stopMotors();

  Blynk.begin(auth, ssid, pass);
  Serial.println("System Ready!");
}

// Power Switch on V0
BLYNK_WRITE(V0) {
  systemOn = param.asInt();
  if (!systemOn) {
    stopMotors();
    Serial.println("System Disarmed");
  } else {
    Serial.println("System Armed - Ready to Drive");
  }
}

// Joystick X-Axis on V1
BLYNK_WRITE(V1) {
  joyX = param.asInt();
  processMovement();
}

// Joystick Y-Axis on V2
BLYNK_WRITE(V2) {
  joyY = param.asInt();
  processMovement();
}

void processMovement() {
  if (!systemOn) return;

  // Logic: Y-axis handles Forward/Backward, X-axis handles Turning
  if (joyY > 150) { // Move Forward
    int speed = map(joyY, 150, 255, 500, 1023);
    moveForward(speed);
  } 
  else if (joyY < 100) { // Move Backward
    int speed = map(joyY, 100, 0, 500, 1023);
    moveBackward(speed);
  } 
  else if (joyX > 150) { // Turn Right
    turnRight();
  } 
  else if (joyX < 100) { // Turn Left
    turnLeft();
  } 
  else {
    stopMotors();
  }
}

// --- MOTOR CONTROL FUNCTIONS ---

void moveForward(int speed) {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  analogWrite(ENA, speed); analogWrite(ENB, speed);
}

void moveBackward(int speed) {
  digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  analogWrite(ENA, speed); analogWrite(ENB, speed);
}

void turnRight() {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  analogWrite(ENA, 500); analogWrite(ENB, 500);
}

void turnLeft() {
  digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  analogWrite(ENA, 500); analogWrite(ENB, 500);
}

void stopMotors() {
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
  analogWrite(ENA, 0); analogWrite(ENB, 0);
}

void loop() {
  Blynk.run();
}