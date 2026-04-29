#ifndef HEXAPOD_H
#define HEXAPOD_H

#include <Servo.h>
#include <Arduino.h>

namespace hex {
//////////////////////////////
// SERVO OBJECTS & SETTINGS //
//////////////////////////////

// Servo Objects
static Servo MiddleLeg;
static Servo BackLeftLeg;
static Servo BackRightLeg;

// Servo Pin Bindings
static int midPin, bLeftPin, bRightPin;

// Joint Settings
// MIN turns the leg toward FRONT or LEFT
// MAX turns the leg toward BACK or RIGHT
// Middle joint ranges
const int midMin =  65;
const int midMax =  115;
// Back Left joint ranges
const int bLMin =   60;
const int bLMax =   120;
// Back Right joint ranges
const int bRMin =   120;
const int bRMax =   60;
// Delay between movements
const int stepDelay = 500;

/*
* Bind Servos
* Binds the servos for the legs of the hexapod
* Use after the pins are initialized
*/
void bind_servos();


/*
* Neutral Joint Position
* Moves the hexapod's joints to their zero (neutral) positions
*/
void neutral();

/*
* Step Forward
* Moves the hexapod forward a single walk cycle
*/
void step_forward();

/*
* Step Left
* Executes one cycle of a left turn
*/
void step_left();

/*
* Step Right
* Executes one cycle of a right turn
*/
void step_right();

/*
* Step Backward
* Moves the hexapod backward a single walk cycle
*/
void step_backward();


// TODO:
// Move Forward
// Turn left
// Turn Right
// Move Backward




#endif // HEXAPOD_H

}
