#include "Gate.h"
#include <iostream>
using namespace std;

Gate::~Gate() {
    // Empty because we don't need anything special when deleting a gate
}
 /*this function sets the value for each index manually..for example true for 1 is written as (true,1)*/
void Gate::setInput(bool value, int index) {
    // Resize the input vector if the index is out of current bounds
    if (index >= inputs.size()) {
        inputs.resize(index + 1); // Ensures enough space to assign the value at the correct index
    }

    // Set the input value at the specified index
    inputs[index] = value;
}
void Gate::printInfo() {
    cout << "Gate Type: " << getType() << endl;
    cout << "Inputs: ";
    for (int i = 0; i < inputs.size(); i++) {
        cout << "[" << i << "]=" << inputs[i] << "  ";
    }
    cout << endl;
}
