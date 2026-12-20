#pragma once

namespace creational { 

class Button {
public:
    virtual void render()  = 0;
    virtual void onClick()  = 0;
    virtual ~Button() = default;



};

} 