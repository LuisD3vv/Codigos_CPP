//
// Created by lissandro on 10/08/25.
//

#include <iostream>

using namespace std;

int main () {
    const char OPCION_SALIR = 'X';
    char opcion;
    float radio;
    const float PI = 3.14;

    // se ejecuta al menos una ves aunque la condicion no sea cierta.
  do {
      cout << "A) Area circunferencia\n"
           << "B) Perimetro circunferencia\n\n"
           << "X) SALIR\n\n";
      cout << ">> "; // prompt
      cin >> opcion;

      opcion = toupper(opcion);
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
            case 'X':
                break;
            default:
                cout << "ERROR, opcion invalida.";
                break;
        }
      // En el caso de do while la condicion va al final
    } while (opcion != OPCION_SALIR);

}