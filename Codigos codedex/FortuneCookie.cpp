//
// Created by Lissandro on 05/08/2025.
//

#include <iostream>
// libreria para usar el rand
#include <cstdlib>

using namespace std;
// Algunas veces en nuestros programas necesitaremos crear numero aleatorios

int main() {

    // Semilla Aleatoria
    srand(time(NULL));

    // extra

    int lucky_number1 = rand() % 50;
    int lucky_number2 = rand() % 50;
    int lucky_number3 = rand() % 50;
    int lucky_number5 = rand() % 50;
    // si no le ponemos un rango, generara numeros grandes
    int random = rand() % 6;
    // usando el modulo podemos limitar el numero aleatorio

    if(random == 1){cout << "Don't pursue happiness – create it";}
    else if(random == 2){cout << "All things are difficult before they are easy";}
    else if(random == 3){cout << "The early bird gets the worm, but the second mouse gets the cheese";}
    else if(random == 4){cout << "Someone in your life needs a letter from you";}
    else if(random == 5){cout << "The fortune you search for is in another cookie\n"
    << "Lucky Numbers >> "<< lucky_number1 << " " << lucky_number2 << " " << lucky_number3 << " "  << lucky_number5;
    }
    else if(random == 6){cout << "Help! I'm being held prisoner in a Chinese bakery!";}

}