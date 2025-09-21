#include "NodeSeat.h"
//Constructor
NodeSeat::~NodeSeat() {
	if (seat)
		delete seat;
}
NodeSeat::NodeSeat() :Node(){
	seat = nullptr;
}
NodeSeat::NodeSeat(Seat* se):Node() {
	if(se!=nullptr)
		seat = se;
}

//Obtener
Seat* NodeSeat::getSeat() {
	return seat;
}

//Mostrar
string NodeSeat::print() {
	return seat->print();
}
