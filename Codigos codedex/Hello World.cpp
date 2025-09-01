//
//C++ es un lenguaje de programacion creado en 1979 por Bjarne Strupstrup
//

//libreria principal que necesitamos para el input/output
#include <iostream>

// si queremos evita el uso constante de std::, podemos utiliza el siguitente snippet

using namespace std;
//ahora no debemos declarar nada al momento de  usar cout o cin

// el formato de estos archivos es cpp o ++ (cplucplus)

// cout << "salida datos o texto" see out
// cin >> "entrada de datos" see in



// funcion principal
int main() {
    // podemos poneerle std:::endl para darle un salto de lineal al ultimo
    std::cout << "Hello world!" << std::endl;
    //segunda opcion
    cout << "Hola mundo!\n";

    //impresion multilienea
    cout << "Hola\n"
     << "Hi\n"
     << "Bonjur\n"
     << "ciao\n"
     << "Hallo\n";

    // esto es posible gracias a que la liena realmente finalzia hasta el ';'
}