#pragma once
#include "iostream"
#include "sstream"
using namespace std;
class Node {
protected:
	Node*next;
public:

	//Constructor
	Node();
	Node(Node*);
	virtual~Node();

	//Accesores y mutadores
	Node* getNext();
	void setNext(Node*);

	//Mostrar informacion
	virtual string print(); //Se tiene que hacer para herede a las clases hijas
};

	


