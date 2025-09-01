//
// Created by lissandro on 13/08/25.
//

#include <iostream>

using namespace std;

int main () {
    // es mejor comenzar con el que tiene mas especeficidad y asi ir bajando.
    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            cout << "FizzBuzz" << "\n";
        }
        else if (i % 5 == 0) {
            cout << "Buzz" << "\n";
        }
        else if (i % 3 == 0) {
            cout << "Fizz" << "\n";
        }
        else {
            // si no es ninguno, que imprima los numeros como tal
            cout << i << "\n";
        }
    }
}