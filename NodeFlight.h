#pragma once
#include "Node.h"
#include "Flight.h"
class NodeFlight : public Node
{
private:
	Flight* flight;
public:
	~NodeFlight();
	NodeFlight();
	NodeFlight(Flight*);

	Flight* getFlight();

	string print();
};

