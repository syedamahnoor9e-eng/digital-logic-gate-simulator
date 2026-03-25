#include "xorgate.h"
#include <iostream>
using namespace std;

// Constructor: XOR gate usually has 2 inputs
XORGate::XORGate() {
    inputs.resize(2);
    inputs[0] = 0;
    inputs[1] = 0;
}

// Evaluate function
bool XORGate::evaluate() {
    if ((inputs[0] == true && inputs[1] == false) ||
        (inputs[0] == false && inputs[1] == true)) {
        return true;
    } else {
        return false;
    }
}

// Return type of gate
string XORGate::getType() {
    return "XOR";
}
