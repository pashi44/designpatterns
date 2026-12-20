#include "WindowsCheckbox.hpp"
#include <iostream>

namespace creational::abstract_factory {

void WindowsCheckbox::render() { // Implement the concrete member declared in the header.
    std::cout << "Rendering Windows checkbox: [x]\n";
}

} // namespace creational::abstract_factory
