#include "ContainerListSeat.h"
//Destructor
ContainerListSeat::~ContainerListSeat() {}
//Constructor
ContainerListSeat::ContainerListSeat():ContainerList(){}

//Mostrar
string ContainerListSeat::print() {
	stringstream s;
	s << "<------------Seats------------>" << endl;
	s << showAll();
	s << "<----------------------------->" << endl;
	return s.str();
}
string ContainerListSeat::printSize() {
	stringstream s;
	s << "<------------Size of Seats------------>" << endl;
	s << "| Sizes: " << size() << " | Busy: " << sizeSeatsBusy() << " | Free: " << sizeSeatsFree() << " | " << endl;
	s << "<------------------------------------->" << endl;
	return s.str();
}

bool ContainerListSeat::addSeat(NodeSeat* node) {
	if (node != nullptr) {
		addEnd(node);
		return true;
	}
	return false;
}
int ContainerListSeat::size() {
	NodeSeat* ptr = dynamic_cast<NodeSeat*>(dummy->getNext());
	int sum = 0;
	while (ptr != nullptr) {
		sum++;
		ptr = dynamic_cast<NodeSeat*>(ptr->getNext());
	}
	return sum;
}
int ContainerListSeat::sizeSeatsBusy() {
	NodeSeat* ptr = dynamic_cast<NodeSeat*>(dummy->getNext());
	int sum = 0;
	while (ptr != nullptr) {
		Seat* seat = dynamic_cast<Seat*>(ptr->getSeat());
		if (seat != nullptr && seat->getState() == true)
			sum++;

		ptr = dynamic_cast<NodeSeat*>(ptr->getNext());
	}
	return sum;
}
int ContainerListSeat::sizeSeatsFree() {
	NodeSeat* ptr = dynamic_cast<NodeSeat*>(dummy->getNext());
	int sum = 0;
		while (ptr != nullptr ) {
			Seat* seat = dynamic_cast<Seat*>(ptr->getSeat());
			if(seat!=nullptr&&seat->getState()==false)
				sum++;

			ptr = dynamic_cast<NodeSeat*>(ptr->getNext());
		}
	return sum;
}


