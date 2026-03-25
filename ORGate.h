#ifndef ORGATE_H
#define ORGATE_H

#include "gate.h"
using namespace std;

class ORGate : public Gate {
public:
    ORGate(int inputCount);      // Constructor
    bool evaluate() override;    // OR logic
    string getType() override;   // Return gate type
};

#endif
