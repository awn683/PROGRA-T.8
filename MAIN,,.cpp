#include <iostream>
#include "Estudiante.h"

using namespace std;

int main() {

	string codigo;
	string nombres;
	string apellidos;
	string direccion;
	string telefono;
	string fecha_nacimiento;

	int id_tipo_sangre = 0;
	int id_estudiante = 0;

	cout << "=========== INSERTAR ===========" << endl;

	cout << "Ingrese Codigo: ";
	cin >> codigo;

	cin.ignore();

	cout << "Ingrese Nombres: ";
	getline(cin, nombres);

	cout << "Ingrese Apellidos: ";
	getline(cin, apellidos);

	cout << "Ingrese Direccion: ";
	getline(cin,
