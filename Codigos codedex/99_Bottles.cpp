//
// Created by lissandro on 13/08/25.
//


#include <iostream>

int main () {
    // Decremento con for
    for (int i=100;i>0;i--) {
        std::cout << i << " Bottles of beer on the wall" << std::endl;
        std::cout << i << " Bottles of beer" << std::endl;
        std::cout << " Take one down, pass it around" << std::endl;
    }
    std::cout << "FIN" << std::endl;
}