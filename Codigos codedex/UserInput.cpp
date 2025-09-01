//
// Created by lissandro on 4/08/25.
//
#include  <iostream>


using namespace  std;

int main () {
    // Hasta ahora solo hemos impreso variables ya definidas
    // pero tambbien pdoemos de las recibidad por el usuario

    //std::cout << "Enter your name: "; // character output
    //std::cin >> username; // character input

    // hay que tener cuidado al declarar variables con las que se hara division
    //  ya que hay operaciones que dependen de los decimales
    double month1,month2;

    std::cout << "El [MoM] es una metrica para conocer el cambio\n"
              << "Que hay mes con mes respecto a las ganacias-perdidas\n"
              << "El resultado puede ser negativo o positivo\n"
              << "respecto al mes anterior respectivamente.\n\n";

    std::cout << "Ingresa el mes 1: \n"
              << ">> ";
    std::cin >> month1;

    std::cout << "ingresa el mes 2: \n"
              << ">> ";
    std::cin >> month2;

    // al usar diviones es mejor usar double o floot para no perder precision
   const double mom = ((month2 - month1) / month1) * 100;

    std::cout << "El MoM es: " << mom << "%" << std::endl;
}