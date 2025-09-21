#pragma once
#include "iostream"
#include "sstream"
using namespace std;
class Plane
{
private:
	string brand;
	string burden;
	int passengers;
	bool military;
	string scope;
public:
	//Contructor y destructor
	Plane();
	Plane(string,string,int,bool,string);
	virtual~Plane();

	//Accesores y mutadores

	string getBrand();
	string getBurden();
	int getPassengers();
	bool isMilitary();
	string getScope();
	void setBrand(string b);
	void setBurden(string b);
	void setPassengers(int p);
	void setMilitary(bool m);
	void setScope(string s);


	//Metodos especificos y mostrar
	void modifyforCategory(int);
	string print();
};

