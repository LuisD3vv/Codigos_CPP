#include <iostream>

using namespace std;

//Ejercicio para reforzar el uso de booleanos como variables de comprobacion logica

int main() {

	float largo, ancho, radio;
	const float PI = 13.14;
	int opcion;
	// Booelano
	bool hayError;

	do
	{
		cout << "\n";
		cout << "Elige una opcion: \n\n"
			<< "1) Perimetro del rectangulo\n"
			<< "2) Area del rectangulo\n"
			<< "3) Perimetro de circunferencia\n"
			<< "4) Area de la circunferencia\n"
			<< "5) Salir\n\n"
			<< ">> ";

		cin >> opcion;
		switch (opcion) {

		case 1:
			cout << "Ingresa el Largo: ";
			cin >> largo;
			cout << "Introduce el Ancho: ";
			cin >> ancho;
			hayError = ((ancho <= 0) || (largo <= 0));
			if (!hayError) {
				cout << "Perimetro= " << (largo * 2) + (ancho * 2);
			}
			else {
				cout << "ERROR: Ambos valores deben de ser mayores que 0\n";
			}
			break;
		case 2:
			cout << "Ingresa el Largo: ";
			cin >> largo;
			cout << "Introduce el Ancho : ";
			cin >> ancho;
			hayError = ((ancho <= 0) || (largo <= 0));
			if (!hayError) {
				cout << "AREA= " << largo * ancho;
			}
			else {
				cout << "ERROR: Ambos valores deben de ser mayores que 0\n";
			}
			break;
		case 3:
			cout << "Introduce el Radio: ";
			cin >> radio;
			if (radio <= 0) {
				hayError = true;
			}
			if (!hayError) {
				cout << "PERIMETRO= " << radio * 2 * PI;
			}
			else {
				cout << "Error: El radio debe de ser mayor a 0";

			}
			break;

		case 4:
			cout << "Introduce el Radio: ";
			cin >> radio;
			if (radio <= 0) {
				hayError = true;
			}
			if (!hayError) {
				cout << "AREA= " << radio * radio * PI;
			}
			else {
				cout << "Error: El radio debe de ser mayor a 0";
			}
			break;
		case 5:
			break;
		default:
			cout << "Ha ocurrido un error:\n";
			break;
		}

	} while (opcion != 5);
	cout << "Saliste";
	return 0;
}