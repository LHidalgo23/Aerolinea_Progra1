#pragma once
#include "Route.h"
#include "Schedule.h"
#include "ContainerListOvercharge.h"
#include "Pilot.h"
#include "Fleet.h"
class Flight
{
private:
	int uniqueCode;
	static int counter;
	Route* route;
	Schedule* schedule;
	Pilot* pilot;
	ContainerListOvercharge* overcharge;
	Fleet* fleet;
public:

	//Constructor y destructor
	Flight();
	Flight(Route*, Schedule*,Pilot*, ContainerListOvercharge*,  Fleet*);
	virtual~Flight();

	//Accesores y mutadores
	int getUniqueCode();
	Route* getRoute();
	Schedule* getSchedule();
	Pilot* getPilot();
	ContainerListOvercharge* getOvercharge();
	Fleet* getFleet();

	void setUniqueCode(int);
	void setRoute(Route*);
	void setSchedule(Schedule*);
	void setPilot(Pilot*);
	void setOvercharge(ContainerListOvercharge*);
	void setFleet(Fleet*);

	//Mostrar
	string print();

};

