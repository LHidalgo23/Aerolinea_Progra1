#include "Passenger.h"
Passenger::Passenger():Person() {
	name = "";
	age = -1;
	available = true;
	hasKids = false;
	kids = nullptr;
}
Passenger::Passenger(string name,int age,bool available, bool hasKids, ContainerLisKid* kids) 
:Person(name,age,available){
	
	this->hasKids = hasKids;
	this->kids = kids;
}
Passenger::~Passenger() {
	delete kids;
}


bool Passenger::getHasKids() {
	return hasKids;
}
ContainerLisKid* Passenger::getKids() {
	return kids;
}

void Passenger::setHasKids(bool a) {
	hasKids = a;
}
void Passenger::setKids(ContainerLisKid* a) {
	kids = a;
}

string Passenger::print() {
	stringstream s;
	s << "__________Passenger__________" << endl;
	s << Person::print();
	s << "Has children? "<<(hasKids ? " Yes |" : " No|") << endl;
	if (hasKids)
		s << kids->print();
	else
		s << "Dont have children" << endl;
	return s.str();
}