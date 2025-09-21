#pragma once
#include "Person.h"
class Pilot :public Person
{
private:
	string mail;
	char sex;
public:

	//Constructor y destructor
	Pilot();
	Pilot(string, int, bool, string, char);
	virtual~Pilot();

	//Accesores y mutadores
	string getMail();
	char getSex();
	void setMail(string);
	void setSex(char);

	//Mostrar informacion
	virtual string print();


};


