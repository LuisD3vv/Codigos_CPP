//
// Created by lissandro on 16/08/25.
//

#include <iostream>
#include <string>

using namespace std;

class Cat {
public:
    string name;
    bool breed;
    int age;
    bool rescued;
    int mood;
    int hunger;
    Cat(string n, bool b,int a,bool r, int m, int h) {
    name = n;
    breed = b;
    age = a;
    rescued = r;
    mood = m;
    hunger = h;
    }
    int feed(int n) {
        if (n == 10) {
            cout << "HAMBRE AL FULL";
        }
        hunger = hunger + 1;
        cout << "Hambre de " << " " << " " << name;
        return hunger;
    }
    int play(int n) {
        if (n == 10) {
            cout << "MOOD AL FULL";
        }
        mood = mood + 1;
        cout << "Mood de" << " " << " " << name;
        return mood;
    }
    void status () const {
        if (mood < 5) {
            cout << "Nivel de hambre por debajo de la mitad" << endl;
            cout <<" Nombre>> "<< name << " Animo " << mood << " Nivel de hambre " << hunger;
        }
        else {
            cout << " Nivel de hambre excelente" << endl;
            cout <<" Nombre: "<< name << " Animo: " << mood << " Nivel de hambre: " << hunger;
        }
    }
};

int main () {
// Creando dos objetos
    int opcion = 0;

    Cat KeyboardCat("Fatso",true,3,true,1,1);
    Cat Garfield("Garfield",true,4,true,1,1);
    Cat Mike("Mike Pana",true,3,true,1,1);
    Cat Coco("Coco Pana",true,3,true,1,1);


    cout << "Que deseas realizar" << "\n"
    << "1) Feed a pet" << endl
    << "2) Play with a pet" << endl
    << "3) Check status" << endl
    << "4) Mirar mascotas" << endl
    << ">> ";
    cin >> opcion;
    // no se pueden declarar variables dentro del swicth
    int mirar=0;
    int alimento=0;
    int jugar = 0;
    switch (opcion) {
        case 1:
            cout << "Alimentar a tu favortio " << endl;
            cout << " Ingresa tu gato favorito " << endl
            << "1) Fatso" << endl
            << "2) Garfield" << endl
            << "3) Mike" << endl
            << "4) Coco" << endl;
            cout << " >> ";
            cin >> alimento;
            if (alimento == 1) {cout << KeyboardCat.feed(1);}
            else if (alimento == 2) {cout << Garfield.feed(1);}
            else if (alimento == 3) {cout << Mike.feed(1);}
            else if (alimento == 4) {cout << Coco.feed(1);}
            break;
        case 2:
            cout << "Jugar Con tu favorito " << endl;
            cout << " Ingresa tu gato favorito " << endl
            << "1) Fatso" << endl
            << "2) Garfield" << endl
            << "3) Mike" << endl
            << "4) Coco" << endl;
            cout << " >> ";
            cin >> jugar;
            if (jugar == 1) {
                cout << KeyboardCat.play(1);
            }
            else if (jugar == 2) {cout << Garfield.play(1);}
            else if (jugar == 3) {cout << Mike.play(1);}
            else if (jugar == 4) {cout << Coco.play(1);}
            break;
        case 3:
            cout << "Mirar estado" << endl;
            cout << " Ingresa tu gato favorito " << endl
            << "1) Fatso" << endl
            << "2) Garfield" << endl
            << "3) Mike" << endl
            << "4) Coco" << endl;
            cout << " >> ";
            cin >> mirar;
            if (mirar == 1) {KeyboardCat.status();}
            else if (mirar == 2) {Garfield.status();}
            else if (mirar == 3) {Mike.status();}
            else if (mirar == 4) {Coco.status();}
            break;
        case 4:
            cout << "Conoce a las mascotas!" << endl;
            cout << "Keyboard Cat" << endl
            << "Garfield" << endl
            << "Mike" << endl
            << "Coco";
            break;
        default:
            cout << "Error en algun lado" << endl;
            break;
    }

}