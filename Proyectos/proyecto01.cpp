
#include <iostream> // libreria principal
#include <string> // Cadena de char o texto

using namespace std;

 /*
 auto nos ayuda a deducir el tipo de dato de una variable, no cambia automaticamente.
 auto edad = 14; no puede estar sin declarase tampoco es magia
 */
int main() {
	// Variables globales
	const float impuesto = 12.5;
	float totalCimpuestos, totalsinImpuestos;
	int herederos, fortuna;
	string nombre;
	/*wchar_t estandar unicode que permitemas caracteres*/

	cout << "Ingresa tu nombre: ";
	cin >> nombre;
	cout << nombre << ", Este es tu testamento.\n";
	cout << "Solo hace falta que indiques la division de tu fortuna.\n\n";

	cout << nombre << ", indica la cantidad de herederos: ";
	cin >> herederos;
	cout << "Ahora indica tu fortuna $total: ";
	cin >> fortuna;
	cout << "\n";

	totalsinImpuestos = fortuna / herederos;
	float caridad;
	cout << "El total de $" << fortuna << " se distribuira como sigue:\n";
	cout << "\tHEREDEROS=\t$" << herederos << "\n";
	cout << "\tC/U RECIBE=\t$" << totalsinImpuestos << "\n";
	// lo que sobra de la division entera se va a la caridad.
	cout << "\tA CARIDAD=\t$" << fortuna % herederos << "\n";

	caridad = fortuna % herederos;
	float caridad_con_impuestos = (caridad * impuesto / 100);
	totalCimpuestos = (totalsinImpuestos * impuesto / 100);
	cout << "Se ha de grabar todo con el impuesto a la ganancia del " << impuesto << "%:\n";
	cout << "\tPOR HERENCIA\t$" << totalsinImpuestos << "\t" << "IMPUESTO = $" << totalCimpuestos << "\t" << "A COBRAR: $" << totalsinImpuestos - totalCimpuestos << "\n";
	cout << "\tA CARIDAD\t$" << caridad << "\t" << "IMPUESTO = $" << caridad_con_impuestos << "\t" << "A COBRAR: $" << caridad - caridad_con_impuestos;
	cout << "\n\n";
	return 0;
}
