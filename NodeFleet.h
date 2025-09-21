#pragma once
#include "Node.h"
#include "Fleet.h"
class NodeFleet:public Node
{
private:
	Fleet* fleet;
public:
	virtual~NodeFleet();
	NodeFleet();
	NodeFleet(Fleet*);
	
	Fleet* getFleet();
	string print();
};

