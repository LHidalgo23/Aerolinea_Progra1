#include "Route.h"
//constrcutor y destructor
int Route::counter = 0;

Route::Route() {
	available = false;
	id = -1;
	counter = 0;
	origin = "";
	destination = "";
	duration = "";
	numberScales = -1;
	value = "";
}
Route::Route(string origin, string destination, string duration, int numberScales, string value) {
	available = true;
	id = ++counter;
	this->origin = origin;
	this->destination = destination;
	this->duration = duration;
	this->numberScales = numberScales;
	this->value = value;
}
Route::~Route(){}

//Accesores y mutadores
bool Route::getAvailable() {
	return available;
}
int Route::getId() {
	return id;
}
string Route::getOrigin() {
	return origin;
}
string Route::getDestination() {
	return destination;
}
string Route::getDuration() {
	return duration;
}
int Route::getNumberScales() {
	return numberScales;
}
string Route::getValue() {
	return value;
}

void Route::setAvailable(bool i) {
	available = i;
}
void Route::setId(int i) {
	id = i;
}
void Route::setOrigin(string a) {
	origin = a;
}
void Route::setDestination(string a) {
	destination = a;
}
void Route::setDuration(string a) {
	duration = a;
}
void Route::setNumberScales(int a) {
	numberScales = a;
}
void Route::setValue(string a) {
	value = a;
}
//Mostrar informacion 
string Route::print() {
	stringstream s;
	s << "|ID: " << id << endl;
	s << "| Origin: " << origin << " | Destination: " << destination << " | Value $" << value << " | " << endl;
	s << "| Duration: " << duration << " hours " << " | Scales: " << numberScales << " | " << endl;
	return s.str();
}
