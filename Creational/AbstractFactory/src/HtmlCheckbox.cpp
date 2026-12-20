#include "HtmlCheckbox.hpp"
#include <iostream>

namespace creational::abstract_factory {

void HtmlCheckbox::render() { // Implement the concrete member declared in the header.
    std::cout << "<input type=\"checkbox\" checked>\n";
}

} // namespace creational::abstract_factory
