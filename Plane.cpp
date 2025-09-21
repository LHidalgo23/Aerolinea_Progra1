#include "Plane.h"
//Constructor y destructor
Plane::Plane() {
	brand = "";
	burden = "";
	passengers = -1;
	military = false;
	scope = "";
}
Plane::Plane(string brand, string burden, int passengers, bool military, string scope) {
	this->brand = brand;
	this->burden = burden;
	this->passengers = passengers;
	this->military = military;
	this->scope = scope;
}
Plane::~Plane(){
}

//Accesores y mutadores

string Plane::getBrand() { return brand; }
string Plane::getBurden() { return burden; }
int Plane::getPassengers() { return passengers; }
bool Plane::isMilitary() { return military; }
string Plane::getScope() { return scope; }

void Plane::setBrand(string b) { brand = b; }
void Plane::setBurden(string b) { burden = b; }
void Plane::setPassengers(int p) { passengers = p; }
void Plane::setMilitary(bool m) { military = m; }
void Plane::setScope(string s) { scope = s; }


//Metodos especificos y mostrar
void Plane::modifyforCategory(int category) {
	switch (category) {
	case 1:
		this->setBrand("Airbus319");
		this->setBurden("27.7 m3");
		this->setPassengers(156);
		this->setMilitary(false);
		this->setScope("7.200");
		break;
	case 2:
		this->setBrand("Airbus320");
		this->setBurden("37.40 m3");
		this->setPassengers(220);
		this->setMilitary(false);
		this->setScope("3.100");
		break;
	case 3:
		this->setBrand("Boeing737");
		this->setBurden("52.5 m3");
		this->setPassengers(215);
		this->setMilitary(false);
		this->setScope("10.000");
		break;
	case 4:
		this->setBrand("Antonov");
		this->setBurden("1300 m3");
		this->setPassengers(0);
		this->setMilitary(true);
		this->setScope("4.000");
		break;
	}
}
string Plane::print() {
	stringstream s;
	s << "| Brand: " << brand << " | Burden: " << burden << " | Passengers: " << passengers << " |" << endl;
	s << "| It is military: " << (military ? "  Yes | " : "  No |") << " | Scope: " << scope << " |" << endl;
	return s.str();
}
