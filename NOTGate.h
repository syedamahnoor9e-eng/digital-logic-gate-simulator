#ifndef NOTGATE_H
#define NOTGATE_H

#include "gate.h"
using namespace std;

class NOTGate : public Gate {
public:
    NOTGate();                  // Constructor - always 1 input
    bool evaluate() override;   // Override evaluate for NOT logic
    string getType() override;  // Return gate type
};

#endif
