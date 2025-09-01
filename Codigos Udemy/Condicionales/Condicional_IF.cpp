#include <iostream>

// Utilizando esto no necesitamos el std:: y el std endl::
using namespace std;

int main() {
	int edad;

	cout << "Ingresa tu edad: ";
	cin >> edad;
	// True
	if (edad <= 40) {
		// Solo la primera linea debajo cuenta como parte de el 
		cout << "Eres muy joven\n";
	}

	cout << "Los jovenes son lo mejor.\n";
	cout << "FIN";
}