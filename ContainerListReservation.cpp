#include "ContainerListReservation.h"

ContainerListReservation::ContainerListReservation():ContainerList(){}
ContainerListReservation::~ContainerListReservation() {}
string ContainerListReservation ::print() {
	stringstream s;
	s << "######### Reservation #########" << endl;
	s << showAll();
	s << "######### ########## #########" << endl;
	return s.str();
}
bool ContainerListReservation::addReservation(NodeReservation* node) {
	if (node != nullptr) {
		addEnd(node);
		return true;
	}
	return false;
}
Reservation* ContainerListReservation::getReservation(Passenger* p) {
	NodeReservation* ptr = static_cast<NodeReservation*>(dummy->getNext());
	while (ptr != nullptr) {
		Reservation* reservation = dynamic_cast<Reservation*>(ptr->getReservation());

		if (reservation != nullptr && reservation->getPassenger() == p) {
			return reservation;
		}
		ptr = dynamic_cast<NodeReservation*>(ptr->getNext());
	}
	return nullptr;
}
Reservation* ContainerListReservation::getReservation(Flight* f) {
	NodeReservation* ptr = static_cast<NodeReservation*>(dummy->getNext());
	while (ptr != nullptr) {
		Reservation* reservation = dynamic_cast<Reservation*>(ptr->getReservation());

		if (reservation != nullptr && reservation->getFlight() == f) {
			return reservation;
		}
		ptr = dynamic_cast<NodeReservation*>(ptr->getNext());
	}
	return nullptr;
}
bool ContainerListReservation::checkPassenger(int id) {
	NodeReservation* ptr = dynamic_cast<NodeReservation*>(dummy->getNext());
	while (ptr != nullptr) {
		if (ptr->getReservation()->getPassenger()->getId() == id)
			return true;
		else
			ptr = dynamic_cast<NodeReservation*>(ptr->getNext());
	}
	return false;
}
bool ContainerListReservation::deleteReservationId(int id) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodeReservation* reservation = dynamic_cast<NodeReservation*>(ptr->getNext());
		if (reservation && reservation->getReservation()->getId()==id) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}
		ptr = ptr->getNext();
	}
	return false;
}
