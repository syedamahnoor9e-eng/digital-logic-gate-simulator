#include "notgate.h"
#include <iostream>
using namespace std;

// Constructor - NOT gate always has 1 input
NOTGate::NOTGate() {
    inputs.resize(1);     // Only one input
    inputs[0] = 0;        // Default to false
}

// Evaluate - NOT gate flips input: true → false, false → true
bool NOTGate::evaluate() {
    if (inputs[0] == true) {
        return false;
    } else {
        return true;
    }
}
// Return type
string NOTGate::getType() {
    return "NOT";
}
