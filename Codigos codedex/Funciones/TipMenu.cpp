//
// Created by lissandro on 13/08/25.
//

#include <iostream>

void tips_menu() {
    std::cout << "Leave a tip?" << std::endl
    << "1) 15%" << std::endl
    << "2) 20%" << std::endl
    << "3) 25%" << std::endl
    << "4) Custom" << std::endl;
}

double calcularPropina(double tip,double total) {
    double totalPropina = total * tip;
    double gen = total + totalPropina;
    return gen;
}

int opcion;
double total,custom;

int main () {
    std::cout << "Ingresa el total de la cuenta" << std::endl;
    std::cout << ">> ";
    std::cin >> total;
    tips_menu();
    std::cout << ">> ";
    std::cin >> opcion;

    switch (opcion) {
        case 1:
            std:: cout << "Total con propina: $" << calcularPropina(0.15,total);
            break;
        case 2:
            std:: cout  << "Total con propina: $" << calcularPropina(0.20,total);
            break;
        case 3:
            std:: cout << "Total con propina: $" << calcularPropina(0.25,total);
            break;
        case 4:
            std::cout << "Ingresa el porcentaje:(eg 0.15) " << std::endl;
            std::cout << ">> ";
            std::cin >> custom;
            std::cout << "Total con propina: $" << calcularPropina(custom,total);
            break;
        default:
            std::cout << "ERROR" << std::endl;
            break;
    }

}