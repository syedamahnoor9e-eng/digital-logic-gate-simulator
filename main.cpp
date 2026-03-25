#include <iostream>
#include "ANDGate.h"
#include "ORGate.h"
#include "NOTGate.h"
#include "XORGate.h"
#include "Circuit.h"
using namespace std;
// Template function to print any type of data
template <typename T>
void printData(T value)
{
    cout << value << endl;
}

int main()
{
    Circuit circuit;
    int choice;

    while (true)
    {
        cout << "\n----- Logic Gate Simulator Menu -----\n";
        cout << "1. Add AND Gate\n";
        cout << "2. Add OR Gate\n";
        cout << "3. Add NOT Gate\n";
        cout << "4. Add XOR Gate\n";
        cout << "5. Connect Named Input to Last Gate\n";
        cout << "6. Set Value for Named Input\n";
        cout << "7. Evaluate Circuit\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 0)
            break;

        switch (choice)
        {
        case 1:
        {
            int inputs;
            cout << "Enter number of inputs for AND gate: ";
            cin >> inputs;
            Gate *gate = new ANDGate(inputs);
            circuit.addGate(gate);
            cout << "AND Gate added.\n";
            break;
        }
        case 2:
        {
            int inputs;
            cout << "Enter number of inputs for OR gate: ";
            cin >> inputs;
            Gate *gate = new ORGate(inputs);
            circuit.addGate(gate);
            cout << "OR Gate added.\n";
            break;
        }
        case 3:
        {
            Gate *gate = new NOTGate();
            circuit.addGate(gate);
            cout << "NOT Gate added.\n";
            break;
        }
        case 4:
        {
            Gate *gate = new XORGate();
            circuit.addGate(gate);
            cout << "XOR Gate added.\n";
            break;
        }
        case 5:
        {
            string inputName;
            int inputIndex;
            cout << "Enter input name (e.g., A, B): ";
            cin >> inputName;
            cout << "Enter input index for the gate (e.g., 0 or 1): ";
            cin >> inputIndex;
            Gate *lastGate = circuit.getLastGate();
            if (lastGate)
            {
                circuit.connectInput(inputName, lastGate, inputIndex);
                cout << "Input '" << inputName << "' connected to gate input " << inputIndex << ".\n";
            }
            else
            {
                cout << "No gate in the circuit to connect input.\n";
            }
            break;
        }
        case 6:
        {
            string inputName;
            int value;
            cout << "Enter input name (e.g., A, B): ";
            cin >> inputName;
            cout << "Enter value (0 or 1): ";
            cin >> value;
            circuit.setInput(inputName, value);
            cout << "Input value set successfully.\n";
            break;
        }
        case 7:
        {
            circuit.evaluateCircuit();
            printData<string>("Circuit evaluated successfully.");
            break;
        }
        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
