#include<iostream>
#include<string>
#include "WindowsButtonFactory.hpp"
#include "HtmlButtonFactory.hpp"
#include "HtmlUIFactory.hpp"
#include "UIFactory.hpp"
#include "WindowsUIFactory.hpp"
#include "Make.hpp"



using namespace std;

namespace ui = creational::abstract_factory; // A shorter name in this file.

void showControls(ui::UIFactory& factory) {
    creational::Button& button = factory.createButton();
    ui::Checkbox& checkbox = factory.createCheckbox();

    button.render();
    checkbox.render();
}

int main() {
    ui::WindowsUIFactory windows;
    ui::HtmlUIFactory html;

    std::cout << "Windows family:\n";
    showControls(windows);

    std::cout << "HTML family:\n";
    showControls(html);
}