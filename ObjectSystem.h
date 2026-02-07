#pragma once
#include <string>
#include <vector>
#include <memory>
#include <map>
#include <functional>
#include <iostream>

// --- THE INTERFACE (Contract) ---
class IObject {
public:
    virtual ~IObject() = default;
    virtual void Describe() const = 0;
    virtual void Calculate(const std::vector<double>& dims) const = 0;
};

// --- THE FACTORY (Manager) ---
class ObjectFactory {
public:
    static ObjectFactory& Instance() {
        static ObjectFactory instance;
        return instance;
    }

    using Creator = std::function<std::unique_ptr<IObject>()>;

    void Register(const std::string& name, Creator creator) {
        registry_[name] = creator;
    }

    std::unique_ptr<IObject> Create(const std::string& name) {
        if (registry_.find(name) != registry_.end()) {
            return registry_[name]();
        }
        return nullptr;
    }

private:
    std::map<std::string, Creator> registry_;
};
