
#include <iostream>
#include <vector>
#include "Estudiante.h"
#include "Libro.h"
#include "Prestamo.h"

using namespace std;

int main()
{
	vector<Prestamo>prestamo;
	int cantidad;
	cout << "ingrese la cantidad de prestamos a realizar: " << endl;
	cin >> cantidad;
	cin.ignore();
	for (int i = 0;i < cantidad;i++) {
		string nombre;
		int id;
		string titulo, autor;
		string fecha;
		cout << "prestamo #" << i + 1 << endl;

		cout << "nombre del estudiante :" << endl;
		getline(cin, nombre);
		cout << "id del estudiante: " << endl;
		cin >> id;
		cin.ignore();
		cout << "titulo del libro :" << endl;
		getline(cin, titulo);
		cout << "autor del libro : " << endl;
		getline(cin, autor);
		cout << "fecha del prestamo" << endl;
		getline(cin, fecha);


		Libro L(titulo, autor);
		Estudiante e(nombre, id);
		Prestamo p(L, e, fecha);

		prestamo.push_back(p);


	}
	cout << "prestamos hechos: " << endl;
	for (int i = 0;i < prestamo.size();i++) {
		prestamo[i].mostrarPrestamo();
	}


	return 0;
   
}

