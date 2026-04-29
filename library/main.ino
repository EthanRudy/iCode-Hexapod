#include "hexapod.h"

void setup() {
    Serial.begin(9600); // Begin serial com

    Serial.println("Setup...");


    // Pin Numbers
    hex::midPin =     9;
    hex::bLeftPin =  10;
    hex::bRightPin = 11;
    // Bind the servos
    hex::bind_servos();
    Serial.println("Servos bound...")

    
    // Start at neutral positions
    hex::neutral();
    Serial.println("Legs in neutral positions");

    delay(1000);
}

void loop() {
    while (true) {
        hex::step_forward();
    }
}