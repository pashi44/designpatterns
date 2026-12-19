#pragma  once 
#include<iostream>
#include  "Button.hpp"

namespace creational
{
struct  HtmlButton :public Button{

void  render() const  override;
void onClick()  const  override;

};

}