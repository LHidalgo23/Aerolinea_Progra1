#pragma once
#include "Passenger.h"
#include "ContainerListFlight.h"
class Reservation
{
private:
	int id;
	static int counter;
	Flight* flight;
	Passenger* passenger;
public:
	//Constructor y destructor
	Reservation();
	Reservation(Flight*, Passenger*);
	virtual~Reservation();

	int getId();

	//Accesores y mutadores
	Flight* getFlight();
	Passenger* getPassenger();
	void setFlight(Flight*);
	void setPassenger(Passenger*);

	//Mostrar
	string print();
};

