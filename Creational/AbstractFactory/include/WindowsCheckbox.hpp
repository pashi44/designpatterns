#pragma once
#include "Checkbox.hpp"

namespace creational::abstract_factory {

class WindowsCheckbox : public Checkbox {
public:
    void render() override; // Implemented in WindowsCheckbox.cpp.
};

} // namespace creational::abstract_factory
