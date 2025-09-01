//
// Created by lissandro on 13/08/25.
//
#include <iostream>
#include <vector>


int main () {
    // suma de nuemeros pares
    // multiplicacion de numeros impares

    std::vector<int> const numeros = {2, 4, 3, 6, 1, 9, 8, 0, 8, 5, 7, 3, 3};
    int suma = 0;
    int producto = 1;

    // cualquier numero distinto de cero se interpeta como true
    // utilizando los autoincrementos de suma y multiplicacion
    for (int i = 0; i < numeros.size();i++) {
        // condiciones bien bellacas
        if (numeros[i] % 2 == 0) {
           suma += numeros[i];
        }
        else {
            producto *= numeros[i];
        }
    }
    std::cout << "The sum of even numbers: " << suma << std::endl;
    std::cout << "The product of odd numbers: " << producto << std::endl;
}