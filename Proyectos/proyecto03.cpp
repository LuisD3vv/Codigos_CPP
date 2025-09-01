#include <iostream>
#include <string>
// para generacion de numeros aleatorios
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

using namespace std;


// Codigo hecho por Luis Alejandro Aguilar Soberanes 2025

int main() {
    // variables del ejercicios
    const int MAX_PUNTOS = 10;
    const int RESTA_PUNTOS = 1;
    const int MAX_INTENTOS = 10;
    const int MAX_VALOR_ALEATORIO = 10;
    // traemos la semilla
    srand(time(NULL));

    // variables (Realmente esta mal, pero es por falta de loops)
    const int numero0 = rand() % MAX_VALOR_ALEATORIO + 1, numero1 = rand() % MAX_VALOR_ALEATORIO + 1, numero2 = rand() % MAX_VALOR_ALEATORIO + 1, numero3 = rand() % MAX_VALOR_ALEATORIO + 1,
    numero4 = rand() % MAX_VALOR_ALEATORIO + 1, numero5 = rand() % MAX_VALOR_ALEATORIO + 1, numero6 = rand() % MAX_VALOR_ALEATORIO + 1, numero7 = rand() % MAX_VALOR_ALEATORIO + 1,
    numero8 = rand() % MAX_VALOR_ALEATORIO + 1, numero9 = rand() % MAX_VALOR_ALEATORIO + 1;

    int numero_user;
    int intentos = 1;
    int puntos = 10;
    // cada que se acierta se genera un nuevo numero
    cout << "Adivina tanto como puedas. Inicias con 10 puntos.\n\n";
    cout << "(1) NUEVO NUMERO GENERADO " << numero0 << " entre 1 y 10\n";
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    // primer intento
    cin >> numero_user;

    // Este solo aplica para el primer intento porque es la bonificacion
    if (numero_user == numero0) {
        puntos += 10;
        cout << "GANASTE A LA PRIMERA: Bonificacion x2\n" << "Tienes " << puntos << " Puntos" << "\n";
        return 1;
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }
    // primer intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero0) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(2) NUEVO NUMERO GENERADO " << numero1 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }

    // segundo intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero1) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(3) NUEVO NUMERO GENERADO " << numero2 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }

    // tercer intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero2) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(4) NUEVO NUMERO GENERADO " << numero3 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }
    // cuarto intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero3) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(5) NUEVO NUMERO GENERADO " << numero4 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }
    // quinto intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero4) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(6) NUEVO NUMERO GENERADO " << numero5 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }
    // sexto intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero5) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(7) NUEVO NUMERO GENERADO " << numero6 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }

    // septimo intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero6) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(8) NUEVO NUMERO GENERADO " << numero7 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }

    // octavo intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero7) {
        puntos += 2;
        intentos += 1;
        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(9) NUEVO NUMERO GENERADO " << numero8 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }

    // noveno intento
    cout << "Intento " << intentos << " de 10)" << " Ingresa el numero: >> ";
    cin >> numero_user;

    if (numero_user == numero8) {
        puntos += 2;
        intentos += 1;

        cout << "ACERTASTE: Ganaste 2 puntos: " << puntos << "\n";
        cout << "(10) NUEVO NUMERO GENERADO " << numero9 << " entre 1 y 10\n";
    }
    else {
        puntos -= RESTA_PUNTOS;
        intentos += 1;
        cout << "No acertaste, pierdes 1 punto(s): " << puntos << "\n";
    }
    // personalizacion de puntaje
    if (puntos>=20) {cout << "Crack, has logrado la puntuacion mas alta\n";}
    else if (puntos>=10) {cout << "Biieeen fiera.\n";}
    else if (puntos >=5) {cout << "Se puede mejorar\n";}
    else {cout << "Que lamentable tio\n";}
    cout << "FIN. Tu puntaje es: " << puntos << "\n";
}

