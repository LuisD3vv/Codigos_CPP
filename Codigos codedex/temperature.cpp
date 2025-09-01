//
// Created by lissandro on 4/08/25.
//

#include <cmath>
#include  <iostream>
// libreria matematica para el redondeo
#include <cmath>


int main() {
    double fahrenheit;

    std::cout << "Temperatura en Farenheit:" << std::endl
        << ">> ";
    std::cin >> fahrenheit;

   std::cout << "Celcius = " << std::round((fahrenheit - 32) / 1.8) << "°C" << std::endl;


}