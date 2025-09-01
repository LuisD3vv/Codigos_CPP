//
// Created by lissandro on 16/08/25.
//

// Ejercicio para practicar la impresion de clases y atributos.
#include <iostream>

class WhealthyFamily {
public:
    std::string name;
    int networth;

};
int main() {
    WhealthyFamily Aguilar;
    Aguilar.name = "Aguilar";
    Aguilar.networth = 1500000;

    std::cout <<"The " << Aguilar.name << ":" <<  "\n";
    std::cout << "Im worth " << Aguilar.networth <<std::endl;
    std::cout << "We prefer not to discuss such matters." << std::endl;

}