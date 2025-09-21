#include "Flight.h"
int Flight::counter = 0;
Flight::Flight() {
	uniqueCode = 0;
	counter = 0;
	route = nullptr;
	schedule = nullptr;
	pilot = nullptr;
	overcharge = nullptr;
	fleet = nullptr;
}
Flight::Flight(Route* route, Schedule* schedule, Pilot* pilot,ContainerListOvercharge* overcharge, Fleet* fleet) {
	uniqueCode= ++counter;
	this->route = route;
	this->schedule = schedule;
	this->pilot = pilot;
	this->overcharge = overcharge;
	this->fleet = fleet;
}
Flight::~Flight() {
}

//Accesores y mutadores
int Flight::getUniqueCode() {
	return uniqueCode;
}
Route* Flight::getRoute() {
	return route;
}
Schedule* Flight::getSchedule() {
	return schedule;
}
ContainerListOvercharge* Flight::getOvercharge() {
	return overcharge;
}
Fleet* Flight::getFleet() {
	return fleet;
}
Pilot* Flight::getPilot() {
	return pilot;
}

void Flight::setUniqueCode(int code) {
	uniqueCode = code;
}
void Flight::setRoute(Route* a) {
	route = a;
}
void Flight::setSchedule(Schedule* a) {
	schedule = a;
}
void Flight::setOvercharge(ContainerListOvercharge* a) {
	overcharge = a;
}
void Flight::setFleet(Fleet* a) {
	fleet = a;
}
void Flight::setPilot(Pilot* p) {
	pilot = p;
}

//Mostrar
string Flight::print() {
	stringstream s;
	if (route && schedule && pilot && overcharge && fleet) {
		s << "=================--------Flight #" << uniqueCode << "--------=================" << endl;
		s << "<------------Route------------>" << endl;
		s << route->print();
		s << "<------------Schedule--------->" << endl;
		s << schedule->print();
		s << "<------------Pilot------------->" << endl;
		s << pilot->print();
		s << "<------------Overcharge-------->" << endl;
		s << overcharge->print();
		s << "<----------Fleet--------------->" << endl;
		s << fleet->print();
		s << "=================--------Flight #" << uniqueCode << "--------=================" << endl;
		s << endl;

		s << endl;
	}
	return s.str();

}