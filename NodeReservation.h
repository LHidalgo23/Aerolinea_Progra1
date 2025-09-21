#pragma once
#include "Node.h"
#include "Reservation.h"
class NodeReservation:public Node
{
private:
	Reservation* reservation;
public:
	virtual~NodeReservation();
	NodeReservation();
	NodeReservation(Reservation*);
	Reservation* getReservation();
	string print();
};

