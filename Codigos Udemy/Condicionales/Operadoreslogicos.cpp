#include <iostream>

using namespace std;

int main() {
	//float largo, ancho;

	//cout << "LARGO: ";
	//cin >> largo;
	//cout << "ANCHO: ";
	//cin >> ancho;

	////Condicion -AND- (Ambas condiciones deben de ser verdaderas)
	//if ((largo > 0) && (ancho > 0)) {
	//	cout << largo * ancho;
	//}
	//else {
	//	cout << "ERROR";
	//}

	int edad, edad2;

	cout << "Ingresa tu edad: ";
	cin >> edad;
	cout << "Ingresa tu edad: ";
	cin >> edad2;

	//Operador or, comprueba ambas y si almenos una de las dos es true, la operacion es true
	if ((edad >= 18) || (edad2 >= 18)) {
		cout << "PUEDEN ENTRAR";
	}
	else {
		cout << "NO PUEDEN ENTRAR";
	}
	// Operador xor, una debe ser verdad y ptra falsa or(exclusivo)
	// si la edad uno es mayor y la otra menor
	if ((edad >= 18) ^ (edad2 <= 18)) {
		cout << "PUEDEN ENTRAR";
	}
	else {
		cout << "NO PUEDEN ENTRAR";
	}
	// Esta es una forma de simular este comportamiento del xor
	if (((edad >= 18) && (edad2 < 18)) || ((edad < 18) && (edad2 >= 18)))  {
		/*
		es un codigo que significa, si una edad es menor, y la otra mayor O
		la edad es mayor y la otra menor
		*/
		cout << "PUEDEN ENTRAR";
	}
	else {
		cout << "NO PUEDEN ENTRAR";
	}
}
