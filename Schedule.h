#pragma once
#include "iostream"
#include "sstream"
using namespace std;
class Schedule
{
private:
	static int counter;
	int id;
	bool available;
	string departureDate;
	string departureTime;
	string arrivalTime;
public:
	//Constructor y destructor
	Schedule();
	Schedule(string, string, string);
	virtual~Schedule();

	//Accesores y mutadores.
	int getId();
	bool getAvailable();
	string getDepartureDate();
	string getDepartureTime();
	string getArrivalTime();

	void setId(int);
	void setAvailable(bool);
	void setDepartureDate(string);
	void setDepartureTime(string);
	void setArrivalTime(string);
	
	//Mostrar
	string print();


};

