#include "ContainerList.h"

//Constructor
ContainerList::ContainerList() {
	dummy = new Node();
	dummy->setNext(nullptr);
}
ContainerList::~ContainerList() {
	while (dummy) {
		Node* temp = dummy;
		dummy = dummy->getNext();
		delete temp;
	}
}

//Metodos mostrar
string ContainerList::print() {
	return"";
}

string ContainerList::showAll() {
	stringstream s;
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		s << ptr->getNext()->print() << endl;
		s << endl;
		ptr = ptr->getNext();
	}
	return s.str();
}

//Metodos para agregar y eliminar
void ContainerList::addEnd(Node* nodo) {

	Node* ptr = dummy;
	while (ptr->getNext()) {
		ptr = ptr->getNext();
	}
	ptr->setNext(nodo);
}

void ContainerList::deleteNode(Node* otro) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		if (ptr->getNext() == otro) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
		}
		else
			ptr = ptr->getNext();
	}
}
int ContainerList::size() {
	Node* ptr= dummy->getNext();
	int sum = 0;
	while (ptr != nullptr) {
		sum++;
		ptr = ptr->getNext();
	}
	return sum;
}


