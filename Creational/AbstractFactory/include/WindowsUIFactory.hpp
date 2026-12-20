#pragma once
#include "UIFactory.hpp"
#include "WindowsButton.hpp"
#include "WindowsCheckbox.hpp"

namespace creational::abstract_factory {

class WindowsUIFactory : public UIFactory {
public:
    ::creational::Button& createButton() override;
    Checkbox& createCheckbox() override;

private:
    ::creational::WindowsButton button_; // Same button class as in Factory Method.
    WindowsCheckbox checkbox_;         // Matching Windows product.
};

} // namespace creational::abstract_factory
