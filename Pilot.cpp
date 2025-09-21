#include "Pilot.h"

//Constructor y destructor
Pilot::Pilot() :Person() {
	mail = "Unknown";
	sex = 'Q';
}
Pilot::Pilot(string name, int age, bool available, string mail, char sex) :
	Person( name, age, available) {
	
	this->mail = mail;
	this->sex = sex;
}
Pilot::~Pilot() {}

//Accesores y mutadores
string Pilot::getMail() {
	return mail;
}
char Pilot::getSex() {
	return sex;
}
void Pilot::setMail(string a) {
	mail = a;
}
void Pilot::setSex(char a) {
	sex = a;
}

//Mostrar informacion
string Pilot::print() {
	stringstream s;
	s << "Pilot" << endl;
	s << Person::print();
	s << "| Mail: " << mail << " | Sex: " << sex << " | "<<endl;
	return s.str();
}
