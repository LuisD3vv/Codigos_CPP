#include <iostream>
// Estas librerias son necesarias para generar numero aleatorios
#include <stdio.h>
#include <time.h>
#include <stdlib.h>

using namespace std;

int main() {
    // no es recomendable que el codigo dependa del compilador
    // generar numero pseudoaleatorio, ese codigo crea la semilla
    srand(time(NULL));

    const int MAX_INTENTOS = 3;

    // no inclusivo, por eso el + 1.
    int numeroAdivinar = rand() % 10 + 1;
    int numeroUsuario;
    bool gano = false;

    // la i solamente existe en este espacio
    for (int i = 0; i <= MAX_INTENTOS; i++){
        cout << "Ingresa el numero: ";
        cin >> numeroUsuario;
        if (numeroAdivinar == numeroUsuario){
            gano = true;
            break; //Salir del bucle
        }
    }

    if (gano) {
        cout << "GANASTE";
    }
    else {
        cout << "PERDISTE\n";
        cout << "El numero era: " << numeroAdivinar << "\n";
    }
}