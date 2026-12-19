#include "WindowsButton.hpp"
#include <iostream>
void creational::WindowsButton::render() const {
    std::cout << "Rendering Windows button\n";
}

void  creational::WindowsButton::onClick() const {
    std::cout << "Windows button clicked\n";
}
