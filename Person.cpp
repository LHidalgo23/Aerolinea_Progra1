#include "Person.h"
//Constructor y destructor
int Person::counter = 0;

Person::Person() {
	id = 0;
	counter = 0;
	name = "Unknown";
	age = -1;
	available = true;
}
Person::Person( string name, int age, bool available) {
	id = ++counter;
	this->name = name;
	this->age = age;
	this->available = available;
}
Person::~Person() {}
//Accesores y mutadores
int Person::getId() {
	return id;
}
string Person::getName() {
	return name;
}
int Person::getAge() {
	return age;
}
bool Person::getAvailable() {
	return available;
}
void Person::setId(int a) {
	id = a;
}
void Person::setName(string a) {
	name = a;
}
void Person::setAge(int a) {
	age = a;
}
void Person::setAvailable(bool a) {
	available = a;
}
//Mostrar informacion
string Person::print() {
	stringstream s;
	s << "| Id: " << id << " | Name: " << name << " | Age: " << age << " | Available: " << (available ? " Yes |" : " No |") << endl;
	return s.str();
}
