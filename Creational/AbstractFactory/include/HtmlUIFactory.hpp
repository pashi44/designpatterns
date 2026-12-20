#pragma once
#include "UIFactory.hpp"
#include "HtmlButton.hpp"
#include "HtmlCheckbox.hpp"

namespace creational::abstract_factory {

class HtmlUIFactory : public UIFactory {
public:
    ::creational::Button& createButton() override;
    Checkbox& createCheckbox() override;

private:
    ::creational::HtmlButton button_; // Same button class as in Factory Method.
    HtmlCheckbox checkbox_;          // Matching HTML product.
};

} // namespace creational::abstract_factory
