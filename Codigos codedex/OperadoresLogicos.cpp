//
// Created by Lissandro on 05/08/2025.
//
#include <iostream>

int main () {

    // los operadores logicos, tambien conocidos como operadores booleanos
    // son la combiacion de una o dos condicones para evaluar su veracidad

    /*
    AND- (Mayor preferencia) Regresa true si ambas son verdaderas y false en cualquier otro caso
    OR- Regresa true en caso de que almenos una de las condiciones es verdad, y falso en cualquier otro caso
    NOT- regresa true si la condicion es false y viceversa
    */

    int age = 21;
    bool citizen = true;
    bool registered = true;

    bool ver = citizen && registered;

    if(age >=18 && ver) {
        std::cout << "You can vote!";
    }
    else if(age < 18) {
        std::cout << "Yor are not old enough to vote";
    }
    else if(not citizen) {
        std::cout << "You are not elegible to vote";
    }
    else if(not registered) {
        std::cout << "Your need to registered first";
    }
    else {
        std::cout << "You can't vote yet";
    }
}