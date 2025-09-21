#include "NodeReservation.h"
NodeReservation::~NodeReservation() {
	if (reservation)
		delete reservation;
}	
NodeReservation::NodeReservation():Node() {
	reservation = nullptr;
}
NodeReservation::NodeReservation(Reservation* re) :Node() {
	if (re != nullptr)
		reservation = re;
}
Reservation* NodeReservation::getReservation() {
	return reservation;
}
string NodeReservation::print() {
	return reservation->print();
}
