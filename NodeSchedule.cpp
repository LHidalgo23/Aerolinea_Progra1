#include "NodeSchedule.h"
//Constructor
NodeSchedule::~NodeSchedule() {
	if (schedule)
		delete schedule;
}
NodeSchedule::NodeSchedule() :Node(){
	schedule = nullptr;
}
NodeSchedule::NodeSchedule(Schedule* other):Node() {
	if (other != nullptr)
		schedule = other;
}

//Obtener 
Schedule* NodeSchedule::getSchedule() {
	return schedule;
}

//Mostrar
string NodeSchedule::print() {
	return schedule->print();
}
