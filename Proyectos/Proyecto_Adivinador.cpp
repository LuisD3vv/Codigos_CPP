//
// Created by lissandro on 31/08/25.
//

/*
 * este ejercicio se soluciono utilizando el algoritmo de biparticion, en el cual
 * segun el numero ingresado por el usuario y la repuesta del computador, el rango
 * se acortara ya sea la izquierda o la derecha.
 *
 * siendo un ejemplo este
 *
 * num min = 20
 * num max = 40
 *
 * num del medio 30 (conocimo mediante esta formula (maximo - minimo + 1) / 2 + minimo)
 * si el numero es menor entonces, los numero del 30 para la derecha se eliminan y quedan solo
 *
 * 20,21,22,23,24,25,26,27,28,29
 */

// Librerias necesarias.
#include <iostream> // para impresion
#include <string> // no se
#include <math.h> // uso de ceil y log
using namespace std;

int main () {
    // rangos minimos y maximos, los tratamos como extremos
    int minimo,maximo;

    cout << "Intentare adivinar un numero que elijas" << endl;
    cout << "Cuando indique un numero tu debes de indicar:" << endl;
    cout << "\t" << "= si acierto al numero que tu quieres que adivine." << endl;
    cout << "\t" << "> si el numero que tu quieres que adivine es mayor al que mostre." << endl;;
    cout << "\t" << "< si el numero que tu quieres que adivine es menor al que mostre." << endl;;
    // entrada de datos mediante cin
    cout << "Dime el numero minimo: ";
    cin >> minimo;
    cout << "Dime el numero maximo: ";
    cin >> maximo;
    cout << "\n\n";
    // calculo de intentos, la formula es max-min+1 para corregir el calculo en los extremos
    const float maxintentos = ceil(log2(maximo-minimo+1)); // redondear numero de intentos.
    /*
     *Aqui, el uso de la funcion ceil, y el log, es debido a que cuando calculamos el numero
     *maximo y le restamos el minimo mas 1, ejemplificando que sea 10,
     *seria 10-1=9+1 = 10, entonces el logartimo base dos de un numero para llegar a 10
     *seria 3.32 (en ese caso serian intentos) pero no podemos trabajar ocn mitades de intentos
     *por lo cual lo redondeamos hacia arriba porque es mejor teenr intentos de sobra a que falten
     * asi que serian 4 intentos maximos para llegar a 10, seria algo asi
     *
     * 3.32, 3.32, 3.32 en el rango suponiendo si recortamos a la mitad a cada uno
     * nos tomaria aproximadamente 4 intentos adivivira este numero en el rango dado
     *
     */
    int intentos = 1;
    char user = ' ';
    cout << "EXCELENTE. Adivinare tu numero en no mas de "<< maxintentos << " intentos." << endl;
    cout << "Presiona ENTER cuando quieras comenzar..." << "\n\n";
    // esperar la entrada del usuario, getchar atrapa la entrada del enter y la otra el proximo ingreso
    getchar();
    getchar();  // con esto logramos que se quede esperando
    float numero;

    while (intentos <= maxintentos) {
        // formula generica para conocer el numero del medio
        /*
         * min 20 max 20
         * el calculo seria ((40-20+1) = 20 /2 = 10 + min) = 30. asi es el; numero del medio
         * siempre se calcula tomando en cuenta los bordes y dividiendo entre dos.
         */
         numero = (maximo - minimo + 1) / 2 + minimo;

        cout << "Intento " << intentos << "-> El numero es..." << numero << " ";
        cin >> user;


        if (user == '>') {
            // acortamos el lado izquierdo
            minimo = numero + 1;
            intentos += 1;
        }
        else if (user == '<') {
            // acortamos el lado derecho
            maximo = numero - 1;
            intentos += 1;
        }
        else {
            cout << "Ingresa = < u > solamente" << endl;
        }
        if (user == '=') {
            // impresion cuando se gana.
            cout << "GANE!!!! Ponmelo mas dificil." << endl;
            break;
        }
        // este se debe de meter como una condicion aparte para evitar errores
        if (minimo > maximo || maximo < minimo) {
            // impresion cuando los border tienen valores reversos
            // es decir el minmimo se convierte en el mayor y vicevcersa
            cout << "ESTAS HACIENDO TRAMPA!!" << endl;
            break;
        }

    }
}

/*
    El siguiente proyecto pondra a prueba lo aprendido
    hasta el momento,bucles, condicionales y booleanos
    desde la generacion de numeros aleatorios
    hasta utilizar un algoritmo
 */