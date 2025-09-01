//
// Created by lissandro on 10/08/25.
//
#include <iostream>

using namespace std;

// Bucle while

int main() {
    char opcion;
    float radio;
    const float PI = 3.14;

    cout << "A) Area circunferencia\n"
         << "B) Perimetro circunferencia\n\n"
         << "X) SALIR\n\n";
    cout << ">> ";
    cin >> opcion;

    opcion = toupper(opcion);

    while (opcion != 'X') {

        switch (opcion) {

            case 'A':
                cout << "Radio: ";
                cin >> radio;
                while (radio <= 0) {
                    cout << "Error, debe ser mayor que cero\nRadio >> ";
                    cin >> radio;
                }
                cout << "Area= " << radio * radio * PI;
                break;
            case 'B':
                cout << "Radio: ";
                cin >> radio;
                while (radio <= 0) {
                    cout << "Error, debe ser mayor que cero\nRadio >> ";
                    cin >> radio;
                }
                cout << "Perimetro= " << radio * 2 * PI;
                break;
            default:
                    cout << "ERROR, opcion invalida.";
                break;
        }
        cout << "\n" << "\n";

        cout << "A) Area circunferencia\n"
             << "B) Perimetro circunferencia\n\n"
             << "X) SALIR\n\n";
        cout << ">> ";
        cin >> opcion ;
    }

}