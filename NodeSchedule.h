#pragma once
#include "Node.h"
#include "Schedule.h"
class NodeSchedule :public Node
{
private:
	Schedule* schedule;

public:

	

	//Constructor
	virtual~NodeSchedule();
	NodeSchedule();
	NodeSchedule(Schedule*);

	//Obtener 
	Schedule* getSchedule();

	//Mostrar
	string print()override;
};

