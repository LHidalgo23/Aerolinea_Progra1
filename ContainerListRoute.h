#pragma once
#include "ContainerList.h"
#include "NodeRoute.h"
class ContainerListRoute :public ContainerList
{
public:

	//Constructor
	ContainerListRoute();
	virtual~ContainerListRoute();

	//Mostrar
	virtual string print()override;

	//Agregar
	bool addNodeRoute(NodeRoute*);

	//Obtener
	Route* getRouteId(int);
	Route* getRouteIdAvailable(int);
	Route* getRouteDestination(string);
	void createRoutesByOmission();
	bool deleteRouteId(int id);
};

