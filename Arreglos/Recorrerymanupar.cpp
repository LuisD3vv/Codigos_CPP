//
// Created by lissandro on 17/08/25.
//

#include <iostream>
#include <stdio.h>
#include <stdlib.h>
#include  <time.h>

using namespace std;

int main () {
    const int MAX_NUMEROS=10;
    const int MAX_NUM_ALEATORIOS =20;
    int numero;
    int numerosAleatorios[MAX_NUMEROS];
    bool existe = false;
    int contador = 0;
    bool indices[MAX_NUMEROS];
    // otra forma de inicializarlos
    int numeros[5] = {1,2,3,4,5};
    string palabras[3] = {"Hola","Mundo","C++"};

    srand(time(NULL));

    for (int i = 0; i < MAX_NUMEROS; i++) {
        numerosAleatorios[i] = rand() % MAX_NUM_ALEATORIOS + 1;
        cout << numerosAleatorios[i] << " ";
    }
    cout << "\n\nIngresa el numero buscado " << endl;
    cin >> numero;
    for (int i = 0; i < MAX_NUMEROS; i++) {
        if (numerosAleatorios[i] == numero) {
            existe = true;
            contador++;
            indices[i] = true;
        }
        else {
            indices[i] = false;
        }
    }
    if (existe) {
        cout << "existe en los indices: ";
        for (int i = 0; i < MAX_NUMEROS; i++) {
            if (numerosAleatorios[i] == numero) cout << i << " ";
        }
    }else {
        cout << "no existe";
    }
    // operador terniario
    //(existe) ? cout << "EXISTE " << contador << " veces": cout << "No existe";
}