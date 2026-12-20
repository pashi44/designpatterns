#include "WindowsUIFactory.hpp"

namespace creational::abstract_factory {

::creational::Button& WindowsUIFactory::createButton() { // Define the Windows override, not UIFactory's method.
    return button_; // Return the existing WindowsButton through the Button interface.
}

Checkbox& WindowsUIFactory::createCheckbox() { // Define the second Windows override.
    return checkbox_; // Return the matching WindowsCheckbox.
}

} // namespace creational::abstract_factory
