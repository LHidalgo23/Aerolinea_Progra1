#include "ContainerListPerson.h"
//Constructor
ContainerListPerson::ContainerListPerson() :ContainerList() {

}
ContainerListPerson::~ContainerListPerson() {}

//Mostrar
string ContainerListPerson::print() {
	stringstream s;
	s << "<------------Person------------>" << endl;
	s << showAll() << endl;
	s << "<---------------------------->" << endl;
	return s.str();

}

string ContainerListPerson::showPassengers() {
	stringstream s;
	NodePerson* ptr = static_cast<NodePerson*>(dummy->getNext());

	while (ptr != nullptr) {
		// Intentamos hacer cast de Node a NodePerson
		Person* person = dynamic_cast<Person*>(ptr->getPerson());
		if (person) {
			// Intentamos hacer cast de la persona a Passenger
			Passenger* passenger = dynamic_cast<Passenger*>(person);
			if (passenger) {
				s << passenger->print() << "\n"; // Imprimimos solo si es un pasajero
			}
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());  // Avanzamos al siguiente nodo
	}

	return s.str(); // Devolvemos el string con los pasajeros
}

string ContainerListPerson::showOvercharge() {
	stringstream s;
	NodePerson* ptr = static_cast<NodePerson*>(dummy->getNext());

	while (ptr != nullptr) {
		
		Person* person = dynamic_cast<Person*>(ptr->getPerson());
		if (person) {
			// Intentamos hacer cast de la persona a Passenger
			Overcharge* overcharge = dynamic_cast<Overcharge*>(person);
			if (overcharge) {
				s << overcharge->print() << "\n";
			}
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());  // Avanzamos 
	}

	return s.str(); 
}
string ContainerListPerson::showPilot() {
	stringstream s;
	//Ptr le asignamos el resultado de casting si no es nullptr
	//Dynamic_cast<nuevo tipo deseado>(expression a la que queremos obtener el nuevo tipo)
	NodePerson* ptr = static_cast<NodePerson*>(dummy->getNext());

	while (ptr != nullptr) {

		Person* person = dynamic_cast<Person*>(ptr->getPerson());
		if (person) {
			// Intentamos hacer cast de la persona a pilot
			Pilot* pilot = dynamic_cast<Pilot*>(person);
			if (pilot) {
				s << pilot->print() << "\n";
			}
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());  // Avanzamos 
	}

	return s.str();
}


//Agregar
bool ContainerListPerson::addNodePerson(NodePerson* other) {
	if (other != nullptr) {
		addEnd(other);
		return true;
	}
	else
		return false;
}
//Obtener objetos
Person* ContainerListPerson::getPersonId(int id) {
	NodePerson* ptr = dynamic_cast<NodePerson*>(dummy->getNext());
	while (ptr != nullptr) {
		Person* person = dynamic_cast<Person*>(ptr->getPerson());

		if (person != nullptr && person->getId() == id) {
			return person;
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());
	}
	return nullptr;
}

Passenger* ContainerListPerson::getPassengerId(int id) {
	NodePerson* ptr = dynamic_cast<NodePerson*>(dummy->getNext());
	while (ptr != nullptr) {
		Passenger* passenger = dynamic_cast<Passenger*>(ptr->getPerson());

		if (passenger != nullptr && passenger->getId() == id) {
			return passenger;
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());
	}
	return nullptr;
}

Pilot* ContainerListPerson::getPilotIdAvailable(int id) {
	NodePerson* ptr = dynamic_cast<NodePerson*>(dummy->getNext());
	while (ptr != nullptr) {
		Pilot* pilot = dynamic_cast<Pilot*>(ptr->getPerson());

		if (pilot != nullptr && pilot->getId() == id) {
			pilot->setAvailable(!pilot->getAvailable());
			return pilot;
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());
	}
	return nullptr;
}

Overcharge* ContainerListPerson::getOverchargeIdAvailable(int id) {
	NodePerson* ptr = dynamic_cast<NodePerson*>(dummy->getNext());
	while (ptr != nullptr) {
		Overcharge* overcharge = dynamic_cast<Overcharge*>(ptr->getPerson());

		if (overcharge != nullptr && overcharge->getId() == id) {
			overcharge->setAvailable(!overcharge->getAvailable());
			return overcharge;
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());
	}
	return nullptr;
}
Pilot* ContainerListPerson::getPilotId(int id) {
	NodePerson* ptr = dynamic_cast<NodePerson*>(dummy->getNext());
	while (ptr != nullptr) {
		Pilot* pilot = dynamic_cast<Pilot*>(ptr->getPerson());

		if (pilot != nullptr && pilot->getId() == id) {
			return pilot;
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());
	}
	return nullptr;
}

Overcharge* ContainerListPerson::getOverchargeId(int id) {
	NodePerson* ptr = dynamic_cast<NodePerson*>(dummy->getNext());
	while (ptr != nullptr) {
		Overcharge* overcharge = dynamic_cast<Overcharge*>(ptr->getPerson());

		if (overcharge != nullptr && overcharge->getId() == id) {
			return overcharge;
		}
		ptr = dynamic_cast<NodePerson*>(ptr->getNext());
	}
	return nullptr;
}


//Datos Quemados
void ContainerListPerson::createPilotbyOmission(){
	addEnd(new NodePerson(new Pilot("Juan Perez", 45, true, "juan.perez@mail.com", 'M')));
	addEnd(new NodePerson(new Pilot( "Maria Garcia", 38, true, "maria.garcia@mail.com", 'F')));
	addEnd(new NodePerson(new Pilot( "Carlos Sanchez", 50, true, "carlos.sanchez@mail.com", 'M')));
	addEnd(new NodePerson(new Pilot( "Ana Rodriguez", 29, true, "ana.rodriguez@mail.com", 'F')));
	addEnd(new NodePerson(new Pilot( "Luis Gonzalez", 42, true, "luis.gonzalez@mail.com", 'M')));
	addEnd(new NodePerson(new Pilot( "Carmen Lopez", 34, true, "carmen.lopez@mail.com", 'F')));
	addEnd(new NodePerson(new Pilot( "Jose Ramirez", 48, true, "jose.ramirez@mail.com", 'M')));
}
void ContainerListPerson::createOverchargebyOmission() {
	addEnd(new NodePerson(new Overcharge("Pedro Gonzalez", 45, true, "Manager", "123456789", 5)));
	addEnd(new NodePerson(new Overcharge( "Lucia Martinez", 38, true, "Director", "987654321", 4)));
	addEnd(new NodePerson(new Overcharge( "Jorge Ramirez", 50, true, "Supervisor", "456123789", 3)));
	addEnd(new NodePerson(new Overcharge( "Sofia Hernandez", 29, true, "Coordinator", "789321456", 2)));
	addEnd(new NodePerson(new Overcharge("Felipe Torres", 42, true, "Consultant", "321654987", 5)));
	addEnd(new NodePerson(new Overcharge("Elena Lopez", 34, true, "Specialist", "654987321", 4)));
	addEnd(new NodePerson(new Overcharge( "Miguel Diaz", 48, true, "Advisor", "789654123", 3)));
	addEnd(new NodePerson(new Overcharge( "Daniela Castro", 31, true, "Analyst", "456789123", 2)));
	addEnd(new NodePerson(new Overcharge( "Ricardo Morales", 39, true, "Developer", "123789456", 5)));
	addEnd(new NodePerson(new Overcharge( "Patricia Vega", 37, true, "Engineer", "654321987", 4)));
	addEnd(new NodePerson(new Overcharge( "Gabriel Ruiz", 44, true, "Architect", "987123654", 3)));
	addEnd(new NodePerson(new Overcharge( "Valeria Cruz", 28, true, "Designer", "321987654", 2)));
	addEnd(new NodePerson(new Overcharge( "Antonio Ortiz", 36, true, "Scientist", "789123456", 5)));
	addEnd(new NodePerson(new Overcharge( "Angela Rojas", 41, true, "Technician", "456987123", 4)));

}



//Eliminar

bool ContainerListPerson::deletePassengerId(int id) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodePerson* nextNode = dynamic_cast<NodePerson*>(ptr->getNext());
		Passenger* passenger = dynamic_cast<Passenger*>(nextNode->getPerson());
		if (passenger&&passenger->getId()==id){
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}else {
			ptr = ptr->getNext();
		}
	}
	return false;
}
bool ContainerListPerson::deletePilotId(int id) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodePerson* nextNode = dynamic_cast<NodePerson*>(ptr->getNext());
		Pilot* pilot = dynamic_cast<Pilot*>(nextNode->getPerson());
		if (pilot && pilot->getId() == id) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}
		else {
			ptr = ptr->getNext();
		}
	}
	return false;
}

bool ContainerListPerson::deleteOverchargeId(int id) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodePerson* nextNode = dynamic_cast<NodePerson*>(ptr->getNext());
		Overcharge* overcharge = dynamic_cast<Overcharge*>(nextNode->getPerson());
		if (overcharge && overcharge->getId() == id) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}
		else {
			ptr = ptr->getNext();
		}
	}
	return false;
}
