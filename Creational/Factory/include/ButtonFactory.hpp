#pragma once
#include "Button.hpp"

namespace creational{
struct ButtonFactory 
{

virtual ~ButtonFactory()  =  default;
virtual  Button & createButton() =0;



};


}