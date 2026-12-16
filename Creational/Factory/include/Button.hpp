#pragma once

namespace Creational { 

struct Button { 
    //chian  destrutor for the classes that  o,plement this interface
    virtual ~Button() = default; 

//pure virtual  
    virtual void render() const = 0;
};

} 