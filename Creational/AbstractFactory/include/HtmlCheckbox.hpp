#pragma once
#include "Checkbox.hpp"

namespace creational::abstract_factory {

class HtmlCheckbox : public Checkbox {
public:
    void render() override; // Implemented in HtmlCheckbox.cpp.
};

} // namespace creational::abstract_factory
