# Digital Logic Gate Simulator (C++)

A console-based Digital Logic Gate Simulator built using Object-Oriented Programming (OOP) in C++. This project allows users to construct and evaluate simple logic circuits using fundamental gates.

---

## 🚀 Features

* AND, OR, NOT, XOR gate simulation
* Dynamic circuit creation
* Named inputs (A, B, etc.)
* Real-time circuit evaluation
* Save and load input values from file
* Menu-driven interface

---

## 🧠 OOP Concepts Used

* Abstraction
* Inheritance
* Polymorphism
* Encapsulation
* Templates

---

## 🛠️ Technologies

* Language: C++
* Compiler: g++
* IDE: VS Code / Dev C++

---

## ▶️ How to Run

```bash
g++ *.cpp -o logic_simulator
./logic_simulator
```

---

## 📁 Project Structure

* Gate classes (AND, OR, NOT, XOR)
* Circuit class
* Main driver program
* File handling module

---

## ⚠️ Limitations

* The simulator supports **single-gate evaluation only**.
* Inputs are directly assigned to a gate using user-defined names (e.g., A, B).
* The system evaluates **only the most recently added gate**.
* Previously added gates are not part of the evaluation unless re-selected.
* **Gate-to-gate connections (chaining)** are not supported.
* Does not simulate full multi-layer circuits.
* Console based. No GUI.


---

### 🔍 Example Behavior

If a user adds:

1. AND Gate
2. OR Gate

Then assigns inputs and evaluates the circuit:

👉 The output will be calculated **only for the OR gate (last added)**, not the AND gate.

This is because the simulator processes evaluation based on the most recent gate context.

---

## 📌 Future Improvements

* GUI-based circuit visualization
* Multi-layer circuit connections
* More gate types (NAND, NOR, etc.)

---

## 👩‍💻 Author

Syeda Mahnoor
