//
// Created by lissandro on 13/08/25.
//


#include <iostream>
/*
 * En una funcion, para poder utilizar valores externos definidoas fuera de a funcion, debemos
 * pasar los valores por la llamada es decir
 *
 *
 * funcion(argumento) que es el valor original
 *
 * Y el parametro es el dato que recibe la funcion mediante el argumento y es como se tratara
 * este  valor dentro de ella, esta variable solo tendra ese nombre dentro del ambito de la funcion
 * del local Scope
 *
 * void suma(n1,n2) {
 *  return n1 + n2;
 * }
 * sum(5,4);
 */

void message(std::string fecha) {
    // fecha es el nombre con el que se tratara a la variable pasada por parametro
    std::cout << "Thanks for your email." << std::endl;
    std::cout << "I am currently out of the office and will be back: "<< fecha << std::endl;
    std::cout << "I will respond as soon as I can upon my return." << std::endl;
}

int main() {
    message("31-10-2025");
}