//
// Created by lissandro on 16/08/25.
//
#include <iostream>
#include <string>

// Un objeto es una instancia de una clase, que son copias indiduales de la clase con variables

class Student {
public:
    std::string name;
    int year;
    double gpa;
    bool enrolled;
};
// objeto ferris de la clase student

int main () {

    Student Lissandro;
    // podemos acceder a sus atributos con el dot point y editarlos
    Lissandro.name = "Lissandro";
    Lissandro.year = 21;
    Lissandro.gpa = 9.33;
    Lissandro.enrolled = true;

    std::cout << "Name:" << Lissandro.name << std::endl;
    std::cout << "Curso:" << Lissandro.year << std::endl;
    std::cout << "Promedio:" << Lissandro.gpa << std::endl;
    std::cout << "Inscrito:" << Lissandro.enrolled << std::endl;

}