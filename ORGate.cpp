#include "orgate.h"
#include <iostream>
using namespace std;

// Constructor - initialize inputs with 0 (false)
ORGate::ORGate(int inputCount) {
    inputs.resize(inputCount); // Resize input vector
    for (int i = 0; i < inputCount; i++) {
        inputs[i] = 0;          // Set all inputs to false
    }
}

// Evaluate function - returns true if ANY input is true
bool ORGate::evaluate() {
    for (int i = 0; i < inputs.size(); i++) {
        if (inputs[i] == true) {
            return true;  // If any input is true, output is true
        }
    }
    return false; // All inputs are false → output is false
}

// Get the type of the gate
string ORGate::getType() {
    return "OR";
}
