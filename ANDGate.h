#ifndef ANDGATE_H
#define ANDGATE_H

#include "Gate.h"  // Include the base class
using namespace std;
class ANDGate : public Gate {
public:
    ANDGate(int inputCount);        // Constructor
    bool evaluate() override;       // Logic function
    string getType() override; // Tells what type of gate this is
};

#endif
