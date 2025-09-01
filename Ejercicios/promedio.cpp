//
// Created by lissandro on 23/08/25.
//

#include <iostream>
#include <string>
#include <math.h>

using namespace std;

int main () {
    // codigo que le solicita al usuario sus califciaciones y le regresa su promedio

    double calificaciones[6];
    string materias[6];
    string nombre;

    cout << "Hola, cual es tu nombre? " << endl
         << ">> ";
    cin >> nombre;
    cout << "Bienvenido " << nombre << " !!"<< endl;
    for (int i = 0; i < size(materias); i++) {
        cout << "Ingresa la materia sin espacios"
            << " >> ";
        cin >> materias[i];
    }
    float suma = 0;
    cout << "\n";
    for (int i = 0; i < size(calificaciones); i++) {

        cout << "Ingresa la calificaciones " << materias[i]
            << " >> ";
        cin >> calificaciones[i];
        suma += calificaciones[i];
    }
    cout << "Tu promedio " << nombre << ". es de " << round(suma / size(calificaciones);

}