#pragma once
#include "NodeReservation.h"
#include "ContainerList.h"
class ContainerListReservation:public ContainerList
{
public:
	ContainerListReservation();
	virtual~ContainerListReservation();
	string print();
	bool addReservation(NodeReservation*);
	Reservation* getReservation(Passenger*);
	Reservation* getReservation(Flight*);
	bool checkPassenger(int id);
	bool deleteReservationId(int);
};

