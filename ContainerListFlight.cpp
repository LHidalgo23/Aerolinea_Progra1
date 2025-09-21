#include "ContainerListFlight.h"

ContainerListFlight::ContainerListFlight():ContainerList(){}
ContainerListFlight::~ContainerListFlight() {}

string ContainerListFlight::print() {
	stringstream s;
	s << "**************Flights**************" << endl;
	s << showAll();
	s << "***********************************" << endl;
	return s.str();
}
bool ContainerListFlight::addFlight(NodeFlight* node) {
	if (node != nullptr) {
		addEnd(node);
		return true;
	}
	return false;
}
Flight* ContainerListFlight::getFlightId(int id) {
	NodeFlight* ptr = static_cast<NodeFlight*>(dummy->getNext());
	while (ptr != nullptr) {
		Flight* flight = dynamic_cast<Flight*>(ptr->getFlight());

		if (flight != nullptr && flight->getUniqueCode()==id) {
			return flight;
		}
		ptr = dynamic_cast<NodeFlight*>(ptr->getNext());
	}
	return nullptr;
}
string ContainerListFlight::showAvailableFlights() {
	stringstream s;
	NodeFlight* ptr = dynamic_cast<NodeFlight*>(dummy->getNext());
	while (ptr != nullptr) {
		Flight* flight = dynamic_cast<Flight*>(ptr->getFlight());

		if (flight != nullptr && flight->getFleet()->getSeats()->sizeSeatsFree()!=0&& flight->getFleet()->getCategory()!="ANT-1") {
			s << endl;
			s << flight->print();
			s << endl;
		}
		ptr = dynamic_cast<NodeFlight*>(ptr->getNext());
	}
	return s.str();
}
bool ContainerListFlight::deleteFlightId(int id) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodeFlight* next = dynamic_cast<NodeFlight*>(ptr->getNext());
		if (next&&next->getFlight()->getUniqueCode()==id) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}
		ptr = ptr->getNext();
	}
	return false;
}
