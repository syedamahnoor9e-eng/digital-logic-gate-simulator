#ifndef GATE_H
#define GATE_H

#include <vector>
#include <string>
using namespace std;

// This is the main gate class. Other gates will be based on this.
class Gate {
protected:
    vector<bool> inputs; // Stores input values (true or false)

public:
    virtual ~Gate(); // Destructor (needed for base classes)

    // This function will be written differently in each type of gate
    virtual bool evaluate() = 0;

    // This returns the name/type of the gate (like "AND", "OR")
    virtual string getType() = 0;

    // Set an input value by index (example: inputs[0] = true)
    void setInput(bool value, int index);

    // Shows info about the gate (for testing)
    void printInfo();
};

#endif
