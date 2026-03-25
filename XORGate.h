#ifndef XORGATE_H
#define XORGATE_H

#include "gate.h"
using namespace std;

class XORGate : public Gate {
public:
    XORGate();                 // Constructor
    bool evaluate() override; // Override evaluate
    string getType() override;// Return type
};

#endif
