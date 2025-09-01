//
// Created by lissandro on 13/08/25.
//

#include <iostream>
#include <vector>

using namespace std;


int main() {
    // Los vectores vienen con muchas funciones integradas

    // .push_back() anade un elemento al final del vector
    // .pop_back() elimina un elemento al final del vector

    vector<string> dna = {"AUG", "AUC", "UCG"};

    dna.push_back("UAA");              // {"AUG", "AUC", "UCG", "UAA"}
    dna.pop_back();                    // {"AUG", "AUC", "UCG"}
    dna.pop_back();                    // {"AUG", "AUC"}

    // para conocer el numero de elementos de una vectoe podemos usar esta funcion
    // pero es mas util cuando son cientos de elementos o no sabemos per se el largo

    cout << dna.size() << "\n"; // numero de elementos.

    vector<string>cart = {"🍕 Pepperoni pizza","🥗 Garden salad","🥤 Diet Coke"};

    cart.push_back("🥫 Marinara sauce");
    cart.pop_back();

    // impresion de elementos individuales sin loop
    cout << cart[0] << "\n";
    cout << cart[1] <<"\n";
    cout << cart[2] <<"\n";
    cout << "Cart size >> "<< cart.size() << "\n";

}
