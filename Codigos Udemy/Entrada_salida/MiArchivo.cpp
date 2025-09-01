#include <iostream>
#include <string> //poder declarar string

// Programa incial a la verga
int main() {
	std::string nombre;
	
	int edad;

	std::string nombre2;
	int edad2;

	// >> con este simbolo es para entrada y << para salida
	// ingresar variables
	std::cout << "Ingresa tu nombre 1: ";
	std::cin >> nombre; 
	std::cout << "Ingresa tu edad 1: ";
	std::cin >> edad;

	std::cout << "Ingresa tu nombre 2: ";
	std::cin >> nombre2;
	std::cout << "Ingresa tu edad 2: ";
	std::cin >> edad2;
	//// Salida con datos
	std::cout << "Hola " << nombre << ", Tu edad es " << edad << " annos" << std::endl;
	std::cout << "Hola " << nombre2 << ", Tu edad es " << edad2 << " annos" << std::endl;

}
