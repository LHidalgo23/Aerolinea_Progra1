#pragma once
#include "iostream"
#include "sstream"
using namespace std;
class Seat
{
private:
	int number;
	bool state;
public:
	//Constructor y destructor
	Seat();
	Seat(int,bool);
	virtual~Seat();

	//Accesores y mutadores
	int getNumber();
	bool getState();
	void setNumber(int);
	void setState(bool);

	//Mostrar
	string print();



};

