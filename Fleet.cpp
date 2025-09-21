#include "Fleet.h"
//Constructor y destructor
int Fleet::counter = 0;

Fleet::Fleet() {
	counter = 0;
	code = 0;
	available = false;
	category = "";
	plane = nullptr;
	seats = nullptr;
}
Fleet::Fleet( string category, Plane* plane, ContainerListSeat* seats) {
	code = ++counter;
	available = true;
	this->category = category;
	this->plane = plane;
	this->seats = seats;
}
Fleet::~Fleet() {
}

//Accesores y mutadores
bool Fleet::getAvailable() {
	return available;
}
int Fleet::getCode() {
	return code;
}
string Fleet::getCategory() {
	return category;
}
Plane* Fleet::getPlane() {
	return plane;
}
ContainerListSeat* Fleet::getSeats() {
	return seats;
}

void Fleet::setAvailable(bool a) {
	available = a;
}
void Fleet::setCode(int a) {
	code = a;
}
void Fleet::setCategory(string a) {
	category = a;
}
void Fleet::setPlane(Plane* a) {
	plane = a;
}
void Fleet::setSeats(ContainerListSeat* other) {
	seats = other;
}

//Mostrar 
string Fleet::print() {
	stringstream s;
	if (plane && seats) {
		s << "| Category: " << category << " | Code: " << code << " |" << endl;
		s << plane->print();
		s << seats->printSize();
	}
	return s.str();
}


