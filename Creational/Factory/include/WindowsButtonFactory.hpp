#pragma once
#include"ButtonFactory.hpp"
#include  "WindowsButton.hpp"

namespace creational {

class WindowsButtonFactory :  public creational::ButtonFactory {
    public:


    Button &createButton() override ;  
      private:
    WindowsButton  _windowsbutton;


};

}
