#pragma once
#include "Node.h"
#include "Seat.h"
class NodeSeat:public Node
{
private:
	Seat* seat;
public:
	
	//Constructor
	virtual~NodeSeat();
	NodeSeat();
	NodeSeat(Seat*);

	//Obtener
	Seat* getSeat();

	//Mostrar
	string print()override;

};

