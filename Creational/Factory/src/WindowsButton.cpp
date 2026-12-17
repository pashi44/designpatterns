#include "WindowsButton.hpp"
#include <iostream>
using namespace creational;
void WindowsButton::render() const {
    std::cout << "Rendering Windows button\n";
}

void WindowsButton::onClick() const {
    std::cout << "Windows button clicked\n";
}
