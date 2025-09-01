//
// Created by lissandro on 16/08/25.
//
#include <iostream>
#include  <string>

using namespace std;

/*
 * Ahora que ya conocemos como crear clases y objetos, como modificar sus propiedades, nuestra
 * ultima leccion es aprender a cerar funcines, que en este contexto se llaman metodos, que son
 * como una accion que puede realizar una clase especifica
 *
 *  Ya las hemos usado antes con
 *  .push_back()
 *  .pop_back()
 *  .size() de vectores.
 *
 *
 *  estas son funciones includias con el lenguaje.
 */

// Ejemplo de un cajero

class BankAccount {
    public:
    string nombre;
    string apellido;
    int numero_cuenta;
    float balance;
    // metodos de cada objeto
    float retirar (float n) {
        if (n > balance) {
            cout << "No puedes retirar mas de lo existente en tu cuenta." << endl;
        }
        else {
            float cantidad_a_retirar = n;
            balance = balance - cantidad_a_retirar;
        }
        return 0;
    }

    float depositar (float n) {
        float cantidad_a_depositar = n;
        balance = balance + cantidad_a_depositar;
        return 0;
    }
    void account_info() {
        std::cout << "Nombre: " << nombre << " Apellido: " << apellido << " No. cuenta: " << numero_cuenta << " Balance actual: $" << balance << std::endl;
    }
    // constructor del objeto
    BankAccount (string name,string lastname,int nocu,float balan){
        nombre = name;
        apellido = lastname;
        numero_cuenta = nocu;
        balance = balan;
    }
};

int main() {
    // creando al objeto con los atributos declarados previamente
    BankAccount Lissandro("Lissandro","Aguilar",231077,90000);
    int opcion=0;

    while (opcion != 4) {
        cout << "Menu de banjico" << endl
        << "Que deseas realizar" << endl
        << "1 ) Retiro" << endl
        << "2 ) Deposito"  << endl
        << "3 ) ver saldo" << endl
        << "4 ) Salir" << endl;
        cin >> opcion;
        switch (opcion){
            case 1:
                float retiro;
                cout << "Ingresa la cantidad del retiro: ";
                cin >> retiro;
                Lissandro.retirar(retiro);
                Lissandro.account_info();
                break;
            case 2:
                float deposito;
                cout << "Ingresa la cantidad del deposito: ";
                cin >> deposito;
                Lissandro.depositar(deposito);
                Lissandro.account_info();
                break;
            case 3:
                Lissandro.account_info();
                break;
            case 4:
                break;
            default:
                cout << "HA OCURRIDO UN ERROR." << endl;
                 break;
        }
        cout << "Hasta pronto";
    }
}
