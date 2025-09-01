//
// Created by Lissandro on 05/08/2025.
//

#include <iostream>

using namespace std;

int main() {
    // La declaracion if, es utilizada para conocer la veracidad de una condicion

    // si la concicion dentro del if es true, se ejecuta el codigo dentro
    // si es false, esta parte del codigo es salteada

    // ejemplo, todo el codigo dentro de estas debe estar indentado

    double tempc = 36.5;
    double tempf = 97.7;
    // si es true, se ejecuta, si es false, se ejecuta el else
    if (tempf >= 100) {
    // solo se ejecuta si es mayor o igual a 17
      cout << "You have a fever";
    }
    // de otra manera se salta esta iteracion y se va a esta declaracion
    else {
        cout << "Your do not have a fever";
    }
}

