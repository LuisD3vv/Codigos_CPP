#include <iostream>

using namespace std;

int main(){
int edad;

	cout << "Ingresa tu edad: ";
	cin >> edad;
	// True
	if (edad < 40) {
		// Solo la primera linea debajo cuenta como parte de el 
		cout << "Eres muy joven\n";
	}else if (edad == 40) {
        cout << "Mostrar Estas a la mitad de la vida\n";
    }else if(edad > 40) {
        cout << "Eres muy viejo weon\n";
    }


	cout << "FIN";
    
}