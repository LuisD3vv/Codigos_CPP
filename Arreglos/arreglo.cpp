//
// Created by lissandro on 17/08/25.
//
#include <iostream>
#include <vector>
using namespace std;
int main () {
    /*
    int num1,num2,num3,num4,num5;

    cout << "N1: ";cin >> num1;
    cout << "N2: ";cin >> num2;
    cout << "N3: ";cin >> num3;
    cout << "N4: ";cin >> num4;
    cout << "N5: ";cin >> num5;

    int suma = num1 + num2 + num3 + num4 + num5;
    int promedio = suma / 5;
    cout << "Promedio= " << promedio << endl;
    */
    int numeros[5];
    int suma = 0;
    /*cout << "N1: ";cin >> numeros[0];
    cout << "N2: ";cin >> numeros[1];
    cout << "N3: ";cin >> numeros[2];
    cout << "N4: ";cin >> numeros[3];
    cout << "N5: ";cin >> numeros[4];
    numeros[4] = 10;
    */

    // modificar elemeto en tal numero
    for (int i =0; i<= 4; i++) {
        cout << "N" << i + 1 << ": ";
        cin >> numeros[i];
    }
    for (int i = 0;i<=4;i++) {
        suma += numeros[i];
    }
    for (int i = 4;i>=0;i--) {
        cout << numeros[i] << " ";
    }
    int promedio = suma / 5;
    cout << "Promedio=> " << promedio << endl;
}