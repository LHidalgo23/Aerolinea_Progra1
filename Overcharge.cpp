#include "Overcharge.h"

//Constructor y destructor
Overcharge::Overcharge() :Person() {
	title = "Unknown";
	cellphone = "-1";
	degree = -1;
}
Overcharge::Overcharge( string name, int age, bool available, string title, string cellphone, int degree)
	:Person(name,age,available){
	this->title = title;
	this->cellphone = cellphone;
	this->degree = degree;
}
Overcharge::~Overcharge(){}

//Accesores y Mutadores
string Overcharge::getTitle() {
	return title;
}
string Overcharge::getCellphone() {
	return cellphone;
}
int Overcharge::getDegree() {
	return degree;
}
void Overcharge::setTitle(string a) {
	title = a;
}
void Overcharge::setCellphone(string a) {
	cellphone = a;
}
void Overcharge::setDegree(int a) {
	degree = a;
}
//Mostrar informacion
string Overcharge::print() {
	stringstream s;
	s << "Overcharge" << endl;
	s << Person::print();
	s << "| Title: " << title << " | Cellphone: " << cellphone << " | Degree: " << degree << " | " << endl;
	return s.str();
}
