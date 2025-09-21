#pragma once
#include "ContainerList.h"
#include "NodeSeat.h"
class ContainerListSeat:public ContainerList
{
public:
	virtual~ContainerListSeat();
	ContainerListSeat();
	string print();
	string printSize();
	bool addSeat(NodeSeat*);
	int size();
	int sizeSeatsFree(); 
	int sizeSeatsBusy();
};
