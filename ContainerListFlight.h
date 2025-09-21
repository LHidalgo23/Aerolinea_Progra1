#pragma once
#include "ContainerList.h"
#include "NodeFlight.h"
class ContainerListFlight:public ContainerList
{
public:
	virtual~ContainerListFlight();
	ContainerListFlight();
	string print();
	bool addFlight(NodeFlight*);
	Flight* getFlightId(int);
	string showAvailableFlights();
	bool deleteFlightId(int);
};

