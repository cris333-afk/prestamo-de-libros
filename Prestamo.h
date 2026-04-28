#pragma once
#include <iostream>
#include "Estudiante.h"
#include "Libro.h"
#include <string>

using namespace std;

class Prestamo
{ private:
	Libro libro;
	Estudiante estudiante;
	string Fecha;
public:
	Prestamo(Libro L, Estudiante e, string f): 
		libro(L), estudiante(e), Fecha(f) {}
	
	void mostrarPrestamo() {
		cout << "libro: " << libro.gettitulo() << endl;
		cout << " autor : " << libro.getautor() << endl;
		cout << " Estudiante : " << estudiante.getnombre() << endl;
		cout << " carnet : " << estudiante.getid() << endl;
		cout << " fecha :" << Fecha << endl;

		
	}


};

