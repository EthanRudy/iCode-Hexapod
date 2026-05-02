#include "hexapod.h"

namespace hex {

// Bind Servos
void bind_servos() {
    MiddleLeg.attach(midPin);
    BackLeftLeg.attach(bLeftPin);
    BackRightLeg.attach(bRightPin);
}

// Neutral Joint Position
void neutral() {
    MiddleLeg.write(90);
    BackLeftLeg.write(90);
    BackRightLeg.write(90);
}


// Step Forward
void step_forward() {
// Tilt Body to the right
  // Left Leg is up
  // Right Leg is down
  MiddleLeg.write(midMin);
  delay(stepDelay);
  BackLeftLeg.write(bLMin);
  BackRightLeg.write(bRMax);
  delay(stepDelay);


  // Drop Body
  MiddleLeg.write(90);
  delay(stepDelay);

  // Tilt Body to the Left
  // Left Leg is Down
  // Right Leg is Up
  MiddleLeg.write(midMax);
  delay(stepDelay);
  BackLeftLeg.write(bLMax);
  BackRightLeg.write(bRMin);
  delay(stepDelay);
}

// Step Left
void step_left() {
    // Tilt Body to the Left
    // Left Leg is Down
    // Right Leg is Up
    MiddleLeg.write(midMax);
    delay(stepDelay);
    BackRightLeg.write(bRMin);
    BackLeftLeg.write(bLMin);
    delay(stepDelay);

    MiddleLeg.write(90);
    delay(stepDelay);

    // Tilt Body to the Right
    // Left Leg is Up
    // Right Leg is Down
    MiddleLeg.write(midMin);
    delay(stepDelay);
    BackRightLeg.write(bRMax);
    BackLeftLeg.write(bLMax);
    delay(stepDelay);
}

// Step Right
void step_right() {
    // Tilt Body to the Left
    // Left Leg is Down
    // Right Leg is Up
    MiddleLeg.write(midMax);
    delay(stepDelay);
    BackRightLeg.write(bRMax);
    BackLeftLeg.write(bLMax);
    delay(stepDelay);

    MiddleLeg.write(90);
    delay(stepDelay);

    // Tilt Body to the Right
    // Left Leg is Up
    // Right Leg is Down
    MiddleLeg.write(midMin);
    delay(stepDelay);
    BackRightLeg.write(bRMin);
    BackLeftLeg.write(bLMin);
    delay(stepDelay);
}

// Step Backward
void step_backward() {
    // Tilt Body to the right
    // Left Leg is up
    // Right Leg is down
    MiddleLeg.write(midMin);
    delay(stepDelay);
    BackLeftLeg.write(bLMax);
    BackRightLeg.write(bRMin);
    delay(stepDelay);


    // Drop Body
    MiddleLeg.write(90);
    delay(stepDelay);

    // Tilt Body to the Left
    // Left Leg is Down
    // Right Leg is Up
    MiddleLeg.write(midMax);
    delay(stepDelay);
    BackLeftLeg.write(bLMin);
    BackRightLeg.write(bRMax);
    delay(stepDelay);
}

}