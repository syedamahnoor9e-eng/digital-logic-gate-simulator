#include "ANDGate.h"
#include <iostream>
using namespace std;

// Constructor: we set how many inputs the gate should have
ANDGate::ANDGate(int inputCount) {
    // Make the inputs vector the right size
    inputs.resize(inputCount);

    // Set all inputs to false by default
    for (int i = 0; i < inputCount; i++) {
        inputs[i] = false;
    }
}

// This function checks if all inputs are true
bool ANDGate::evaluate() {
    // Go through each input
    for (int i = 0; i < inputs.size(); i++) {
        // If we find even one input that is false
        if (inputs[i] == false) {
            return false; // Then the AND result is false
        }
    }

    // If all inputs were true
    return true;
}

// This function just returns the type of gate
string ANDGate::getType() {
    return "AND";
}
