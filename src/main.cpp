#include<iostream>
#include<string>
#include "WindowsButtonFactory.hpp"
#include "HtmlButtonFactory.hpp"
using namespace std;


int main()
{

    creational::WindowsButtonFactory  wbutton;
    creational::HtmlButtonFactory  hbutton;

hbutton.createButton();

    
}