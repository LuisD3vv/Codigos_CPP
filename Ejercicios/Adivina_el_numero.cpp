//
// Created by lissandro on 10/08/25.
//

#include <iostream>

// para el modulo time
#include <stdio.h>
#include <time.h>
#include <stdlib.h>


int main () {

    // Juego de adivinar el numero

    const int MAX_INTENTOS = 10;
    int intentos = 0;

    srand(time(NULL));

    int aleatorio = rand() % 100 + 1;

    int usuario;
    int opcion = 0;

    std::cout << "Selecciona la opcion" << std::endl
       <<"1) Adivinar Numero entre el 1 y 100" << std::endl
       <<"2) Salir" << std::endl;
    std::cout << ">> ";
    std::cin >> opcion;


    while (opcion != 2) {

        switch (opcion) {
            case 1:
                while (usuario != aleatorio) {
                    std::cout << "Ingresa el numero:" << std::endl;
                    std::cout << ">> ";
                    std::cin >> usuario;
                    if (usuario > aleatorio) {
                        intentos += 1;
                        std::cout << "El numero secreto es menor" << std::endl;
                    }
                    else if (usuario < aleatorio) {
                        intentos += 1;
                        std::cout << "El numero secreto es mayor" << std::endl;
                    }
                    if (usuario == aleatorio) {
                        std::cout << "Has atinado!!, lo lograste con (" << intentos << ") intentos." << std::endl;
                        std::cout << "El numero secreto era" << aleatorio << std::endl;
                        break;
                    }
                }
                break;
            default:
                std::cout << "Error, opcion incorrecta";
                break;
        }
    }

    std::cout << "Fin del bucle" << std::endl;






    return 0;
}