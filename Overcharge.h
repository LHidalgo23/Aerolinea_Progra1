#pragma once
#include "Person.h"
class Overcharge :public Person
{
private:
	string title;
	string cellphone;
	int degree;
public:
	//Constructor y destructor
	Overcharge();
	Overcharge(string, int, bool, string, string, int);
	virtual~Overcharge();
	//Accesores y Mutadores
	string getTitle();
	string getCellphone();
	int getDegree();
	void setTitle(string);
	void setCellphone(string);
	void setDegree(int);
	//Mostrar informacion
	virtual string print();
};


