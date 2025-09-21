#pragma once
#include "NodeFleet.h"
#include "ContainerList.h"
class ContainerListFleet:public ContainerList
{
public:
	ContainerListFleet();
	virtual~ContainerListFleet();
	string print();
	bool addFleet(NodeFleet*);
	Fleet* getFleetId(int);
	Plane* getPlaneBrand(string);
	void createFleetsbyOmission();
	bool deleteFleetId(int);
};

