//
// Created by lissandro on 13/08/25.
//

#include <iostream>
#include <vector>
int main () {
    // Los vectores son utilizados para almacenar multiples elememtos en una sola variable

    // sintaxis

    // se necesita importar la libreria <vector> y usar la sintaxis de


    // std::vector<tipo de dato> nombre = {contenido};

    std::vector<int> calificaciones = {8,9,10,7,8,9}; // vector de enteros
    std::vector<char> vocales = {'a','e','i','o','u'}; // de caracteres
    std::vector<std::string> nombres = {"Lissandro","Eduardo","William"};

    std::vector<std::string> gear = {
        "Cuchillo","Encendedor","hacha","Arco y flechas",
        "botas","cuerda","Cantimplora","Hilo de pesca","Olla de metal",
        "guantes"
    };

    /*
     * Los vectores permiten valores duplicados
     * Los vectores contienen elementos del mismo tipo
     * Los vectores pueden cambiar de tamanio
     *
     * anteriormente se utilizaban los arrays de c, pero se cambio a los vectores
     * porque los array eran de un tamanio fijo, mientas que los vectores pueden crecer
     * y decrecer de tamanio segun la necesidad.
     */



}