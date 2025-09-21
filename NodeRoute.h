#pragma once
#include "Node.h"
#include "Route.h"
class NodeRoute:public Node
{
private:
	Route* route;

public:

	//Constructor
	virtual~NodeRoute();
	NodeRoute();
	NodeRoute(Route*);

	//Obtener 
	Route* getRoute();

	//Mostrar
	string print()override;
};

