#include "Seat.h"
//Constructor y destructor
Seat::Seat() {
	number = -1;
	state = false;
}
Seat::Seat(int number,bool state) {
	this->number = number;
	this->state = state;
}
Seat::~Seat(){}

//Accesores y mutadores
int Seat::getNumber() {
	return number;
} 
bool Seat::getState() {
	return state;
}
void Seat::setNumber(int a) {
	number = a;
}
void Seat::setState(bool s) {
	state = s;
}

//Mostrar
string Seat::print() {
	stringstream s;
	s << "| Number: " << number << " | State: " << (state ? " Free| " : " Busy| ") << endl; 
	return s.str();
}

