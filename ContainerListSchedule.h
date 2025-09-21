#pragma once
#include "ContainerList.h"
#include "NodeSchedule.h"
class ContainerListSchedule:public ContainerList
{
public:
	//Constructor
	ContainerListSchedule();
	~ContainerListSchedule();
	//Mostrar
	string print();
	//Agregar
	bool addNodeSchedule(NodeSchedule*);
	//Obtener
	Schedule* getSchedulearrivalTime(string);
	void createScheduleByOmission();
	Schedule* getScheduleId(int);
};

