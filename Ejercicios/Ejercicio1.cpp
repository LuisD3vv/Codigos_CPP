#include <iostream>
#include <string>

// Evitar repetir el std::
using namespace std;

int main() {
    const float PI = 3.14;
    float radio, largo, ancho;
    char opcion;

    cout << "Elige una opcion: \n\n"
        << "a) Perimetro del rectangulo\n"
        << "b) Area del rectangulo\n"
        << "c) Perimetro de circunferencia\n"
        << "d) Area de circunferencia\n\n"
        << "x) SALIR\n\n"
        << ">> ";

    cin >> opcion;

    if (opcion == 'a')
    {
        cout << "Largo= ";
        cin >> largo;
        cout << "ANCHO= ";
        cin >> ancho;
        cout << "PERIMETRO= " << largo * 2 + ancho * 2;
    }
    else if (opcion == 'b') {
        cout << "Largo= ";
        cin >> largo;
        cout << "ANCHO= ";
        cin >> ancho;
        cout << "AREA= " << largo *ancho;
    }
    else if (opcion == 'c') {
        cout << "RADIO= ";
        cin >> radio;
        cout << "PERIMETRO= " << radio * 2 * PI;
    }
    else if (opcion == 'd') {
        cout << "RADIO= ";
        cin >> radio;
        cout << "AREA= " << radio * radio * PI;
    }
    else if (opcion == 'x') {
        cout << "ERROR: Ingresa una opcion.";
        return 0;
    }
    else {
        return 0;
    }

}
