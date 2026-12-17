#pragma once
#include "Button.hpp"

namespace Creational {

class WindowsButton : public Button {
public:
    void render() const override;
    void onClick() const override;
};

}