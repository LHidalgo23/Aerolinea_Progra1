#include "ContainerListFleet.h"
ContainerListFleet::~ContainerListFleet(){}
ContainerListFleet::ContainerListFleet() :ContainerList(){
}
string ContainerListFleet::print() {
	stringstream s;
	s << "<------------Fleets------------>" << endl;
	s << showAll();
	s << "<------------------------------>" << endl;
	return s.str();
}
bool ContainerListFleet::addFleet(NodeFleet* node) {
	if (node != nullptr) {
		addEnd(node);
		return true;
	}
	return false;
}
Fleet* ContainerListFleet::getFleetId(int code) {
	NodeFleet* ptr = dynamic_cast<NodeFleet*>(dummy->getNext());
	while (ptr != nullptr) {
		Fleet* fleet = dynamic_cast<Fleet*>(ptr->getFleet());

		if (fleet != nullptr && fleet->getCode()==code) {
			return fleet;
		}
		ptr = dynamic_cast<NodeFleet*>(ptr->getNext());
	}
	return nullptr;
}
Plane* ContainerListFleet::getPlaneBrand(string brand) {
	NodeFleet* ptr = dynamic_cast<NodeFleet*>(dummy->getNext());
	while (ptr != nullptr) {
		Plane* plane = dynamic_cast<Plane*>(ptr->getFleet()->getPlane());

		if (plane != nullptr && plane->getBrand() == brand) {
			return plane;
		}
		ptr = dynamic_cast<NodeFleet*>(ptr->getNext());
	}
	return nullptr;
}


void ContainerListFleet::createFleetsbyOmission() {

	Plane* p1 = new Plane();
	p1->modifyforCategory(1);
	ContainerListSeat* seats1 = new ContainerListSeat();
	for (int i = 0;i < 156;++i) {
		if (i % 2 == 0) {
			Seat* seat1 = new Seat(i + 1, false);
			seats1->addSeat(new NodeSeat(seat1));
		}
		else {
			Seat* seat76 = new Seat(i + 1, true);
			seats1->addSeat(new NodeSeat(seat76));
		}
	}
	addFleet(new NodeFleet(new Fleet( "AI-19", p1, seats1)));

	Plane* p2 = new Plane();
	p2->modifyforCategory(2);
	ContainerListSeat* seats2 = new ContainerListSeat();
	for (int i = 0;i < 220;++i) {
		if (i % 3 == 0) {
			Seat* seat2 = new Seat(i + 1, false);
			seats2->addSeat(new NodeSeat(seat2));
		}
		else {
			Seat* seat2 = new Seat(i + 1, true);
			seats2->addSeat(new NodeSeat(seat2));
		}
	}
	addFleet(new NodeFleet(new Fleet( "AI-20", p2, seats2)));

	Plane* p3 = new Plane();
	p3->modifyforCategory(3);
	ContainerListSeat* seats3 = new ContainerListSeat();
	for (int i = 0;i < 215;++i) {
		if (i % 4 == 0) {
			Seat* seat3 = new Seat(i + 1, true);
			seats3->addSeat(new NodeSeat(seat3));
		}
		else {
			Seat* seat3 = new Seat(i + 1, false);
			seats3->addSeat(new NodeSeat(seat3));
		}
	}
	addFleet(new NodeFleet(new Fleet( "BO-73", p3, seats3)));

	Plane* p4 = new Plane();
	p4->modifyforCategory(4);
	ContainerListSeat* seats4 = new ContainerListSeat();
	addFleet(new NodeFleet(new Fleet("ANT-1", p3, seats4)));

	Plane* p5 = new Plane();
	p5->modifyforCategory(1);
	ContainerListSeat* seats5 = new ContainerListSeat();
	for (int i = 0;i < 156;++i) {
		Seat* seat5 = new Seat(i + 1,true);
		seats5->addSeat(new NodeSeat(seat5));
	}
	addFleet(new NodeFleet(new Fleet( "AI-19", p5, seats5)));

	Plane* p6 = new Plane();
	p6->modifyforCategory(2);
	ContainerListSeat* seats6 = new ContainerListSeat();
	for (int i = 0;i < 220;++i) {
		Seat* seat6 = new Seat(i + 1,false);
		seats6->addSeat(new NodeSeat(seat6));
	}
	addFleet(new NodeFleet(new Fleet( "AI-20", p6, seats6)));

	Plane* p7 = new Plane();
	p7->modifyforCategory(3);
	ContainerListSeat* seats7 = new ContainerListSeat();
	for (int i = 0;i < 215;++i) {
		Seat* seat7 = new Seat(i + 1,true);
		seats7->addSeat(new NodeSeat(seat7));
	}
	addFleet(new NodeFleet(new Fleet( "BO-73", p7, seats7)));

	Plane* p8 = new Plane();
	p8->modifyforCategory(4);
	ContainerListSeat* seats8 = new ContainerListSeat();
	addFleet(new NodeFleet(new Fleet( "ANT-1", p8, seats8)));

	Plane* p9 = new Plane();
	p9->modifyforCategory(4);
	ContainerListSeat* seats9 = new ContainerListSeat();
	addFleet(new NodeFleet(new Fleet( "ANT-1", p9, seats9)));
}
bool ContainerListFleet::deleteFleetId(int code) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodeFleet* nextNode = static_cast<NodeFleet*>(ptr->getNext());
		if (nextNode&&nextNode->getFleet()->getCode()==code) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}
		ptr = ptr->getNext();
	}
	return false;
}





