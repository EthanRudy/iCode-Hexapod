#include <Servo.h>
#include <Arduino.h>

///////////////////
// SERVO OBJECTS //
///////////////////

// Servo Objects
Servo Middle;
Servo BackLeft;
Servo BackRight;

// Servo Binds
const int middleServoPin = 9;
const int bLeftServoPin = 10;
const int bRightServoPin = 11;

/////////////
// BUTTONS //
/////////////

const int buttonPin1 = 2;
const int buttonPin2 = 3;
const int buttonPin3 = 4;
const int buttonPin4 = 5;

////////////////////
// JOINT SETTINGS //
////////////////////
// Min -> Front
// Max <- Back

const int midMin = 65;
const int midMax = 115;
const int midDelay = 500;

const int bLMin = 60;
const int bLMax = 120;
const int bLDelay = 500;

const int bRMin = 120;
const int bRMax = 60;
const int bRDelay = 500;

void setup() {
  Serial.println("Setup...");

  // Bind the servos
  Middle.attach(middleServoPin);
  BackLeft.attach(bLeftServoPin);
  BackRight.attach(bRightServoPin);

  // Button Pin Mode
  pinMode(buttonPin1, INPUT);
  pinMode(buttonPin2, INPUT);
  pinMode(buttonPin3, INPUT);
  pinMode(buttonPin4, INPUT);

  // Initialize Serial Communication
  Serial.begin(9600);


  Serial.println("Moving to Neutral positions...");
  Middle.write(90);
  BackLeft.write(90);
  BackRight.write(90);
}

void loop() {
  int forwardButton = digitalRead(buttonPin1);
  int leftButton = digitalRead(buttonPin2);
  int rightButton = digitalRead(buttonPin3);
  int backButton = digitalRead(buttonPin4);

  neutralPositions();

  if (forwardButton == HIGH) {
    Serial.println("FORWARD");
    delay(1000);
    moveForward();
  }
  if (leftButton == HIGH) {
    Serial.println("LEFT");
    delay(1000);
    moveLeft();
  }
  if (rightButton == HIGH) {
    Serial.println("RIGHT");
    delay(1000);
    moveRight();
  }
  if (backButton == HIGH) {
    Serial.println("BACKWARD");
    delay(1000);
    moveBack();
  }
}

void neutralPositions() {
  Middle.write(90);
  BackLeft.write(90);
  BackRight.write(90);
}

void moveForward() {
  // Tilt Body to the right
  // Left Leg is up
  // Right Leg is down
  Middle.write(midMin);
  delay(midDelay);
  // Move left leg forward
  BackLeft.write(bLMin);
  // Move Right left back
  BackRight.write(bRMax);
  delay(midDelay);


  // Drop Body
  Middle.write(90);
  delay(midDelay);

  // Tilt Body to the Left
  // Left Leg is Down
  // Right Leg is Up
  Middle.write(midMax);
  delay(midDelay);
  // Move left leg back
  BackLeft.write(bLMax);
  // Move Right left forward
  BackRight.write(bRMin);
  delay(midDelay);
}

void moveLeft() {
  // Tilt Body to the Left
  // Left Leg is Down
  // Right Leg is Up
  Middle.write(midMax);
  BackRight.write(bRMin);
  BackLeft.write(bLMin);
  delay(midDelay);

  Middle.write(90);
  delay(midDelay);

  // Tilt Body to the Right
  // Left Leg is Up
  // Right Leg is Down
  Middle.write(midMin);
  BackRight.write(bRMax);
  BackLeft.write(bLMax);
  delay(midDelay);
}

void moveRight() {
  // Tilt Body to the Left
  // Left Leg is Down
  // Right Leg is Up
  Middle.write(midMax);
  BackRight.write(bRMax);
  BackLeft.write(bLMax);
  delay(midDelay);

  Middle.write(90);
  delay(midDelay);

  // Tilt Body to the Right
  // Left Leg is Up
  // Right Leg is Down
  Middle.write(midMin);
  BackRight.write(bRMin);
  BackLeft.write(bLMin);
  delay(midDelay);
}

void moveBack() {
  // Tilt Body to the right
  // Left Leg is up
  // Right Leg is down
  Middle.write(midMin);
  delay(midDelay);
  // Move left leg forward
  BackLeft.write(bLMax);
  // Move Right left back
  BackRight.write(bRMin);
  delay(midDelay);


  // Drop Body
  Middle.write(90);
  delay(midDelay);

  // Tilt Body to the Left
  // Left Leg is Down
  // Right Leg is Up
  Middle.write(midMax);
  delay(midDelay);
  // Move left leg back
  BackLeft.write(bLMin);
  // Move Right left forward
  BackRight.write(bRMax);
  delay(midDelay);
}
