#pragma once
#include "Button.hpp"   // Existing product interface from Creational/Factory.
#include "Checkbox.hpp" // New product interface from AbstractFactory.

namespace creational::abstract_factory {

class UIFactory {
public:
    virtual ~UIFactory() = default;
    virtual ::creational::Button& createButton() = 0; // Supply a button from this family.
    virtual Checkbox& createCheckbox() = 0;          // Supply a matching checkbox.
};

} // namespace creational::abstract_factory
