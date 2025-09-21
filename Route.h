#pragma once
#include "iostream"
#include "sstream"
using namespace std;
class Route
{
private:
	bool available;
	static int counter;
	int id;
	string origin;
	string destination;
	string duration;
	int numberScales;
	string value;
public:

	//constrcutor y destructor
	Route();
	Route(string, string, string, int, string);
	virtual~Route();

	

	//Accesores y mutadores
	bool getAvailable();
	int getId();
	string getOrigin();
	string getDestination();
	string getDuration();
	int getNumberScales();
	string getValue();

	void setAvailable(bool);
	void setId(int);
	void setOrigin(string);
	void setDestination(string);
	void setDuration(string);
	void setNumberScales(int);
	void setValue(string);
	//Mostrar informacion
	string print();


};

