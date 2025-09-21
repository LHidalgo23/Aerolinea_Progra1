#include "Schedule.h"

//Constructor y destructor
int Schedule::counter = 0;

Schedule::Schedule() {
	id = -1;
	available = false;
	departureDate = "";
	departureTime = "";
	arrivalTime = "";
}
Schedule::Schedule(string departuredate, string departuretime, string arrivaltime) {
	id = ++counter;
	available = true;
	departureDate = departuredate;
	departureTime = departuretime;
	arrivalTime = arrivaltime;
}
Schedule::~Schedule(){}

//Accesores y mutadores
int Schedule::getId() {
	return id;
}
bool Schedule::getAvailable() {
	return available;
}
string Schedule::getDepartureDate() {
	return departureDate;
}
string Schedule::getDepartureTime() {
	return departureTime;
}
string Schedule::getArrivalTime() {
	return arrivalTime;
}
void Schedule::setId(int a) {
	id = a;
}
void Schedule::setAvailable(bool a) {
	available = a;
}
void Schedule::setDepartureDate(string a) {
	departureDate = a;
}
void Schedule::setDepartureTime(string a) {
	departureTime = a;
}
void Schedule::setArrivalTime(string a) {
	arrivalTime = a;
}

//Mostrar
string Schedule::print() {
	stringstream s;
	s << "| ID: " << id << " | " << endl;
	s << "| Departure Day: " << departureDate << " | Departure Time: " << departureTime << " | Arrival Time: " << arrivalTime << " |" << endl;
	return s.str();
}
