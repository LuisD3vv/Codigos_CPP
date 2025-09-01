//
// Created by lissandro on 13/08/25.
//

#include <iostream>



/*
 * Las funciones tambien puedes regresar los valores que se generan dentro de ella, es decir el dato
 * trasnformado, esto lo hacemos con la palabra clave return
 */

// aqui hemos pasado el nombre por referencia. mediante un ampersand
void nombre(std::string &nombre) {
    for (int i =0;i < nombre.length();i++) {
        // la fucion toupper convierte las minusculas en mayusculas y es parte del std::
       nombre[i] = std::toupper(nombre[i]);
    }
    // cuando declaramos una funcion como void,esta no espera regresar nada,
    // pero si puede cambiar los valores que les pasamos.
}
int suma(int a, int b) {
    // esta funcion regresa un numero entero
    return a + b;
}

int main() {
    std::cout << suma(7,9) << std::endl;
    std::cout << suma(73,12) << std::endl;
    std::cout << suma(43,34) << std::endl;

    std::string minombre = "lissandro";
    nombre(minombre);
    std::cout << minombre << std::endl;
}