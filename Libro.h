#pragma once
#include <string>
#include "iostream"
using namespace std;
class Libro
{
private:
	string titulo;
	string autor;
public:
	Libro(string t, string a) {
		titulo = t;
		autor = a;

 }
	string gettitulo() {
		return titulo;
}
	string getautor() {
		return autor;
	}

};

