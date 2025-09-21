#pragma once
#include "Person.h"
#include "Node.h"
class NodePerson :public Node
{
private:
	Person* person;
public:

	//Constructor
	NodePerson();
	NodePerson(Person*);
	virtual~NodePerson();

	//Obtener 
	Person* getPerson();

	//Mostrar
	virtual string print()override;
};

