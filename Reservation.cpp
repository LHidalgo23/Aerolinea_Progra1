#include "Reservation.h"
//Constructor y destructor
int Reservation::counter = 0;

Reservation::Reservation() {
	counter = 0;
	id = 0;
	flight = nullptr;
	passenger = nullptr;
}
Reservation::Reservation(Flight* flight, Passenger* passenger) {
	id = ++counter;
	this->flight = flight;
	this->passenger = passenger;
}
Reservation::~Reservation() {
}

//Accesores y mutadores
int Reservation::getId() {
	return id;
}
Flight* Reservation::getFlight() {
	return flight;
}
Passenger* Reservation::getPassenger() {
	return passenger;
}
void Reservation::setFlight(Flight* f) {
	flight = f;
}
void Reservation::setPassenger(Passenger* p) {
	passenger = p;
}

//Mostrar
string Reservation::print() {
	stringstream s;
	if (passenger && flight) {
		s << "	Reservation		#" << id <<endl;
		s << passenger->print();
		s << "Flight" << endl;
		s << flight->print();
	}
	return s.str();
}
