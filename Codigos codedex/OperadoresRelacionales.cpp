//
// Created by Lissandro on 05/08/2025.
//
#include <iostream>


using namespace std;

int main () {
    /* la mayoria de veces necesitaremos comparar dos valores dentro de una condicion
    para lograr esto tenemos la ayuda de lo soperadores relaciones tales como

    == igual
    != no es igual
    > mas grande que
    < menor que
    >= mayor o igual que
    <= menor o igual que
    */

    // estructura if,else if, else

    int level = 6;

    if(level <= 5) {
    cout << "Bronze Level";
    }
    else if (level >= 6){
    cout << "Silver Level";}
    else if(level >= 11){
    cout << "Gold Level";
    }
    else if(level >= 16){
    cout << "Platinum Level";
    }
    else if(level >= 21) {
    cout << "Diamond Level";
    }
}