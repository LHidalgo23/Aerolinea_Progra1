#pragma once
#include "ContainerList.h"
#include "NodePerson.h"
#include "Passenger.h"
#include "Overcharge.h"
#include "Pilot.h"
class ContainerListPerson :public ContainerList
{
public:

	//Constructor
	ContainerListPerson();
	virtual~ContainerListPerson();

	//Mostrar
	string print();
	string showPassengers();
	string showOvercharge();
	string showPilot();
	//Agregar
	bool addNodePerson(NodePerson*);

	//Obtener
	Person* getPersonId(int);
	Passenger* getPassengerId(int);
	Pilot* getPilotId(int);
	Overcharge* getOverchargeId(int);
	Pilot* getPilotIdAvailable(int);
	Overcharge* getOverchargeIdAvailable(int);

	//Datos omision
	void createPilotbyOmission();
	void createOverchargebyOmission();

	//Borrar
	bool deletePassengerId(int id);

	bool deletePilotId(int id);

	bool deleteOverchargeId(int id);

	
	
};

