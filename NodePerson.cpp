#include "NodePerson.h"
// Constructor
NodePerson::NodePerson() :Node(), person(nullptr) {}

NodePerson::NodePerson(Person* p) :Node(), person(p) {}

NodePerson::~NodePerson() {
	if (person)
		delete person;
}

//Obtener 
Person* NodePerson::getPerson() {
	return person;
}

//Mostrar
string NodePerson::print() {
	return person ? person->print() : "";
}