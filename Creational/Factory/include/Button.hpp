#pragma once

namespace Creational { 

class Button {
public:
    virtual void render() const = 0;
    virtual void onClick() const = 0;
    virtual ~Button() = default;



};

} 