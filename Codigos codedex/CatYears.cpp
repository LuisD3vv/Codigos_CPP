//
// Created by lissandro on 4/08/25.
//

#include <iostream>

using namespace std;

int main() {
    int cat;

    cout << "Ingresa la edad de tu gato\n"
    << ">> ";
    cin >> cat;
    int human_age = (cat -2) * 4 + 24;

    cout << "Tu gato tiene " << human_age << " años de edad, en años humanos."<< endl;
}