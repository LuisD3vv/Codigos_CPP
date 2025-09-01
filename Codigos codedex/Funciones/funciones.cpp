//
// Created by lissandro on 13/08/25.
//
#include <iostream>

void welcome () {
    std::cout << "Welcome to Lissandro's Diner!" << std::endl;

    std::cout << "here's the menu:\n"
    << "1 ) 🍔 Cheseeburger\n"
    << "2 ) 🍟 Fries\n"
    << "3 ) 🥤 Soda\n"
    << "4 ) 🍦 Ice Cream\n"
    << "5 ) 🍪 Cookie";
}

int main () {
    // Las funciones nos ayudan a aplicar algo que se conoce como dont repeat yourself
    // es decir, evitar lo mas posible repetir codigo
    welcome();

}