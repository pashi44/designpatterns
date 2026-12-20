#include  "HtmlButtonFactory.hpp"
#include <iostream>


creational::Button& creational::HtmlButtonFactory::createButton() {
  std::cout <<  "html button " <<  static_cast<void*> (&this->_htmlbutton)    << std::endl;
  
    return this->_htmlbutton;
}