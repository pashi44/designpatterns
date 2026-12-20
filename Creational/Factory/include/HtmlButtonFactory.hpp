#pragma  once 

#include  "Button.hpp"
#include "ButtonFactory.hpp"
#include "HtmlButton.hpp"

namespace creational
{
class  HtmlButtonFactory :public ButtonFactory{
public:


creational::Button &createButton() override;
private:
HtmlButton _htmlbutton;



};

}