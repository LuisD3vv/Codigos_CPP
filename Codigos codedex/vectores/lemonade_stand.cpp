//
// Created by lissandro on 13/08/25.
//
#include <iostream>
#include <vector>

using namespace std;

int main() {
    // los vectores en C++ estan 0 indexados, lo que quiere decir que
    // para el vector y medir su largo utilice el size() y se puede usar el lenght()

    vector<char>const vocales {'a','e','i','o','u'};
    for (int i=0;i<vocales.size();i++) {
        cout << i << vocales[i] << "\t";
    }
    cout << "\n";
    // como podemos ver en la impresion, el primer elemento es 0.

    vector<int> const lemonades = {25,28,40,85,76};
    vector<double> const sales = {75.50,89.25,60.00,102.45,95.10};

    for (int i=0;i<size(lemonades);i++) {
        cout << "|Lemones por dia=> " << lemonades[i]
         << " |Ventas por dia=> " << sales[i] <<"|" << "\n";
    }

    cout << "Ultimo elemento de lemonades " << lemonades[4] << endl;
    cout << "Ultimo elemento de sales " << sales[4] << endl;
}