#pragma once
#include <iostream>
#include <string>

using namespace std;

class Estudiante
{
private:
	string nombre;
	int id;
public:
	Estudiante(string n, int i) {
		nombre = n;
		id = i;

	}
	string getnombre() {
		return nombre;
	}
	int getid() {
		return id;
	}
};

