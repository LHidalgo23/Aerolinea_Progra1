#pragma once
#include "Node.h"
class ContainerList {
protected:
	Node* dummy;
public:
	//Constructor
	ContainerList();
	virtual ~ContainerList();

	//Metodos para mostrar
	virtual string print() = 0; //Solo ocupamos el metodo de clases derivadas de esta clase
	string showAll();

	//Metodos para agregar y eliminar
	void addEnd(Node* nodo);
	void deleteNode(Node* otro);

	int size();

	


};

