#pragma once
#include "ContainerList.h"
#include "NodeOvercharge.h"
class ContainerListOvercharge:public ContainerList
{
public:
	virtual ~ContainerListOvercharge();
	ContainerListOvercharge();
	string print();
	bool addOvercharge(NodeOvercharge*);
	Overcharge* getOvercharge(int);

};

