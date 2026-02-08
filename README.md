# RISC-V Olympia: Execution-Driven Simulation Engine

![Makefile CI](https://github.com/DymShanks/olympia-challenge/actions/workflows/makefile.yml/badge.svg)

## 🚀 Overview
This project implements an extensible, execution-driven simulation engine for geometric object modeling, designed for the **RISC-V Olympia Architecture** challenge.

Unlike traditional implementations that rely on hard-coded logic, this engine utilizes a **Self-Registering Factory Pattern**. This ensures strict adherence to the **Open-Closed Principle (SOLID)**, allowing the core execution driver (`main.cpp`) to remain completely decoupled from object implementations.

## ⚡ Key Features
* **Zero-Touch Extensibility:** Add new shapes (e.g., Triangle) simply by linking a new `.cpp` file. No changes to `main.cpp` required.
* **O(log n) Lookup:** Efficient object creation using a map-based Singleton Factory.
* **CI/CD Pipeline:** Automated build and testing workflow via GitHub Actions.
* **Memory Safe:** Full usage of C++17 smart pointers for resource management.

## 🛠️ Quick Start
The project is self-contained and requires a standard C++ compiler.

### Build
```bash
make
# Calculate Circle (Radius=5)
./describe_object circle 5

# Calculate Square (Side=4)
./describe_object square 4
