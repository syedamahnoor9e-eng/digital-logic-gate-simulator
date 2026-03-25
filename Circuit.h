#ifndef CIRCUIT_H
#define CIRCUIT_H

#include <vector>
#include <map>
#include "Gate.h" // Include base gate class
#include <string>

using namespace std;

class Circuit
{
private:
    vector<Gate *> gates;                      // Stores all gates
    map<string, bool> inputValues;             // Named inputs like "A", "B"
    map<string, pair<Gate *, int>> inputLinks; // Links input name to a gate and its input index

public:
    void addGate(Gate *gate);
    void connectInput(string inputName, Gate *gate, int inputIndex);
    void setInput(string inputName, bool value);
    void evaluateCircuit();
    void displayCircuit(); // Optional, for later
    Gate *getLastGate();   // Add this in the public section of your Circuit class
    
};
#endif
