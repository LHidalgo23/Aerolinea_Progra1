#pragma once
#include "ContainerLisKid.h"
#include "Person.h"
class Passenger:public Person
{
private:
	bool hasKids;
	ContainerLisKid* kids;
public:
	Passenger();
	Passenger(string,int,bool,bool, ContainerLisKid*);
	virtual~Passenger();

	bool getHasKids();
	ContainerLisKid* getKids();

	void setHasKids(bool);
	void setKids(ContainerLisKid*);

	string print();
};

