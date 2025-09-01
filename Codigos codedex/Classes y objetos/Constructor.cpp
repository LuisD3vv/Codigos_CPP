//
// Created by lissandro on 16/08/25.
//

#include <iostream>
#include <string>

// Recordemos que aun utilizando la clase, tenemos que reescribir linea por linea los nuevos objetos
// Para evitar esto, tenemos los constructores


class Student {
    // pueden igual ser inicializados con valores default
public:
    std::string name = "User";
    int year = 21;
    double gpa = 0.0;
    bool enrolled = false;
    // Constructor, ahora ya no tenemos que repetir la clase dandole nuevos valores, ahora los objeto
    // se basan totalmente en la clase y los atributos de esta, no teniendo que repetir codigo
    Student(std::string n, int y, double g, bool e) {
    name = n;
    year = y;
    gpa = g;
    enrolled = e;
    }
};

int main() {
    // Asi es mucho mas facil definir y crear nuevos objetos
    Student Lissandro("Luis",2,9,true);
    Student Eduardo("Eduardo",5,9,true);
    // imprimendo la instancia del objeto Lissandro
    std::cout << Lissandro.name << " " << Lissandro.year << " " << Lissandro.gpa;
}