#include <iostream>

using namespace std;

// Booleanos

int main() {
	float largo, ancho;
	bool hayError;

	cout << "Largo= ";
	cin >> largo;
	cout << "Ancho= ";
	cin >> ancho;

	// Agrupacion logica el and tiene mas priodad que el NOT
	if ((largo <= 0) || (ancho <= 0)) {
		hayError = true;
	}
	else {
		hayError = false;
	}

	//Nos sirve como una operacion logica el ! es un NOT
	hayError = (largo <= 0) || (ancho <= 0);

	if (!hayError) {
		cout << "AREA= " << largo * ancho << " PERIMETRO= " << largo * 2 + ancho * 2;
	}
	else {
		cout << "ERROR: Los valores han de ser mayores que 0.";

	}
	/*if (largo > 0) {
		if (ancho > 0) {
			cout << "AREA= " << largo * ancho << " PERIMETRO= " << largo * 2 + ancho * 2;
		}
		else
		{
			cout << "Error: Ancho debe ser > 0";
		}
	}
	else {
		cout << "ERROR: Largo debe ser mayor que > 0";
	}*/
}