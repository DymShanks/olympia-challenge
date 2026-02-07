#include "ObjectSystem.h"
#include <vector>
#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cout << "Usage: ./describe_object <name> [dimensions...]" << std::endl;
        return 1;
    }

    std::string name = argv[1];
    auto object = ObjectFactory::Instance().Create(name);

    if (!object) {
        std::cout << "Unknown object: " << name << std::endl;
        return 1;
    }

    std::vector<double> dims;
    try {
        for (int i = 2; i < argc; ++i) dims.push_back(std::stod(argv[i]));
    } catch (...) {
        std::cout << "Error: Dimensions must be numbers." << std::endl;
        return 1;
    }

    if (dims.empty()) object->Describe();
    else object->Calculate(dims);

    return 0;
}
