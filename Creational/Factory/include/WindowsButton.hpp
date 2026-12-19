#pragma once
#include "Button.hpp"

namespace creational {

class WindowsButton : public creational::Button {
public:
    void render() const override;
    void onClick() const override;
};

}
