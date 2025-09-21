#pragma once
#include "NodeKid.h"
#include "ContainerList.h"
class ContainerLisKid:public ContainerList
{
public:
	ContainerLisKid();
	virtual~ContainerLisKid();
	string print();
	bool addKid(NodeKid*);
	Kid* getKid(string);
	Kid* getKid();
	void modificationKids(ContainerLisKid*,int,string,string);
	int sizekids();
};

