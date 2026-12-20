#include "HtmlUIFactory.hpp"

namespace creational::abstract_factory {

::creational::Button& HtmlUIFactory::createButton() { // Define the HTML override, not UIFactory's method.
    return button_; // Return the existing HtmlButton through the Button interface.
}

Checkbox& HtmlUIFactory::createCheckbox() { // Define the second HTML override.
    return checkbox_; // Return the matching HtmlCheckbox.
}

} // namespace creational::abstract_factory
