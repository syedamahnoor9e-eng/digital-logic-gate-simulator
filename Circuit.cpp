#include "Circuit.h"
#include <iostream>
#include <fstream> // include this at the top
using namespace std;

// Function to add a gate to the circuit
void Circuit::addGate(Gate* gate) {
    gates.push_back(gate);
}

// Function to link a named input (like "A") to a specific gate's input
void Circuit::connectInput(string inputName, Gate* gate, int inputIndex) {
    inputLinks[inputName] = make_pair(gate, inputIndex);
}

// Function to set the value of a named input
void Circuit::setInput(string inputName, bool value) {
    inputValues[inputName] = value;

    // Check if this input name exists in inputLinks map
    if (inputLinks.count(inputName) > 0) {
        Gate* gate = inputLinks[inputName].first;
        int index = inputLinks[inputName].second;

        // Pass the value to the correct gate's input
        gate->setInput(value, index);
    }
}

// Function to evaluate all gates and print their outputs

void Circuit::evaluateCircuit() {
    cout << "Circuit Output:" << endl;

    // Open file to write output
    ofstream outFile("circuit_output.txt",ios::out);
    if (!outFile) {
        cout << "Failed to open file for writing.\n";
        return;
    }

    for (int i = 0; i < gates.size(); i++) {
        cout << "Gate " << i + 1 << ":" << endl;
        outFile << "Gate " << i + 1 << ":\n";

        gates[i]->printInfo();  // shows gate type and inputs
        int result = gates[i]->evaluate();

        cout << "Output: " << result << endl;
        outFile << "Output: " << result << "\n\n";
    }

    outFile.close();
    cout << "Output written to circuit_output.txt\n";
        // Read from the file after writing
    ifstream inFile("circuit_output.txt", ios::in);
    if (!inFile) {
        cout << "Error opening file for reading." << endl;
    } else {
        cout << "\n--- File Content from File ---\n";
        string line;
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
    }

}


Gate* Circuit::getLastGate() {
    if (!gates.empty()) {
        return gates.back(); // Return the last added gate
    }
    return nullptr;
}
