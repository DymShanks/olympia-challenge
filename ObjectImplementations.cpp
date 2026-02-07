#include "ObjectSystem.h"
#include <cmath>
#include <iostream>

// --- CIRCLE ---
class Circle : public IObject {
public:
    void Describe() const override {
        std::cout << "describe_object circle <radius>" << std::endl;
    }
    void Calculate(const std::vector<double>& dims) const override {
        if (dims.size() < 1) { Describe(); return; }
        double r = dims[0];
        std::cout << "Circle (r=" << r << ") -> Area: " << (M_PI * r * r) 
                  << ", Circumference: " << (2 * M_PI * r) << std::endl;
    }
};

// --- SQUARE ---
class Square : public IObject {
public:
    void Describe() const override {
        std::cout << "describe_object square <length>" << std::endl;
    }
    void Calculate(const std::vector<double>& dims) const override {
        if (dims.size() < 1) { Describe(); return; }
        double s = dims[0];
        std::cout << "Square (s=" << s << ") -> Area: " << (s * s) 
                  << ", Perimeter: " << (4 * s) << std::endl;
    }
};

// --- RECTANGLE ---
class Rect : public IObject {
public:
    void Describe() const override {
        std::cout << "describe_object rect <len> <width>" << std::endl;
    }
    void Calculate(const std::vector<double>& dims) const override {
        if (dims.size() < 2) { Describe(); return; }
        double l = dims[0];
        double w = dims[1];
        std::cout << "Rect (" << l << "x" << w << ") -> Area: " << (l * w) 
                  << ", Perimeter: " << (2 * (l + w)) << std::endl;
    }
};

// --- MAGIC REGISTRATION (The Extensibility Hook) ---
namespace {
    bool r1 = []{ ObjectFactory::Instance().Register("circle", []{ return std::make_unique<Circle>(); }); return true; }();
    bool r2 = []{ ObjectFactory::Instance().Register("square", []{ return std::make_unique<Square>(); }); return true; }();
    bool r3 = []{ ObjectFactory::Instance().Register("rect",   []{ return std::make_unique<Rect>();   }); return true; }();
}
