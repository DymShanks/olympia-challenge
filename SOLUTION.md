# Olympia Challenge: Execution-Driven Solution

## 1. Architectural Approach
To meet the requirements of **encapsulation** and **extensibility**, I implemented a **Self-Registering Factory Pattern**.

### **Design Decisions**
* **Decoupling (Requirement #1):** The `main` program interacts strictly with the `IObject` interface defined in `ObjectSystem.h`. It has no compile-time dependency on concrete classes like `Circle` or `Square`.
* **Extensibility (Requirement #2):** New objects are added via **Dependency Injection** at the implementation level. A static registration hook automatically adds the new shape to the Factory map at runtime. Adding a new object requires **zero changes** to the core engine (`main.cpp`) or the header files.
* **Efficiency:** The Factory uses a `std::map` with string keys for O(log n) lookup times during object creation.

## 2. File Structure
* **`ObjectSystem.h`**: Defines the Abstract Interface (`IObject`) and the Singleton Factory (`ObjectFactory`).
* **`ObjectImplementations.cpp`**: Contains all concrete shape logic and their self-registration hooks.
* **`main.cpp`**: The execution driver. Parses arguments and delegates logic to the created objects.

## 3. How to Build & Run
The project is self-contained and requires a C++17 compliant compiler.

### **Build**
```bash
g++ -std=c++17 -o describe_object main.cpp ObjectImplementations.cpp
