//
// Created by lissandro on 16/08/25.
//

#include <iostream>

/*
 * En c++ cuando definimos una clase, podemos tener control sobre quien accede
 * a las vaiables y metodos, esto se llama [control de acceso] y aqui es donde
 * public y private llegan.
 *
 *
 * Hay 3 modificadores principales
 * private: solo la clase puede acceder a ella misma
 * public: Cualquiera puede acceder a ella
 * protected: usado en herencia
 */

// private, los 4 atributos solo estan disponibles dentro de la clase
class Student {
private:
    std::string name;
    int year;
    double gpa;
    bool enrolled;
};

// public, ahora los atributos pueden ser utilizados donde sea, incluido el main
class Usuario {
public:
    std::string name;
    int year;
    double gpa;
    bool enrolled;
};

// Incluso se pueden mezclar

class Student {
public: // estos atributos son publicos
    std::string name;
    int year;
private: // estos atributos son privados
    double gpa;
    bool enrolled;
};

int main() {


}