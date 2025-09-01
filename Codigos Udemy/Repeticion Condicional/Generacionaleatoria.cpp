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

    // se deben de incializar en0 para poder sumarle
    int c1=0,c2=0,c3=0,c4=0,c5=0,c6=0,c7=0,c8=0,c9=0,c10=0;

    int numero;

    for(int i=1; i<= 1000000;i++){
        numero = rand() % 10+1;
        switch (numero){
            case 1: c1++;break;
            case 2: c2++;break;
            case 3: c3++;break;
            case 4: c4++;break;
            case 5: c5++;break;
            case 6: c6++;break;
            case 7: c7++;break;
            case 8: c8++;break;
            case 9: c9++;break;
            case 10: c10++;break;
        }
    }

    cout << "1: " << c1 << "\n"
        << "2: " << c2 << "\n"
        << "3: " << c3 << "\n"
        << "4: " << c4 << "\n"
        << "5: " << c5 << "\n"
        << "6: " << c6 << "\n"
        << "7: " << c7 << "\n"
        << "8: " << c8 << "\n"
        << "9: " << c9 << "\n"
        << "10: " << c10 << "\n";
}