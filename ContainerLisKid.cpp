#include "ContainerLisKid.h"
ContainerLisKid::ContainerLisKid() :ContainerList(){
}
ContainerLisKid::~ContainerLisKid() {
}
string ContainerLisKid::print() {
	stringstream s;
	s << "Kids------------>" << endl;
	s << showAll();
	return s.str();
}
bool ContainerLisKid::addKid(NodeKid* nk) {
	if (nk != nullptr) {
		addEnd(nk);
		return true;
	}
	return false;
}
Kid* ContainerLisKid::getKid(string name) {
	NodeKid* ptr = dynamic_cast<NodeKid*>(dummy->getNext());
	while (ptr != nullptr) {
		Kid* kid = dynamic_cast<Kid*>(ptr->getKid());

		if (kid != nullptr && kid->getName() == name) {
			return kid;
		}
		ptr = dynamic_cast<NodeKid*>(ptr->getNext());
	}
	return nullptr;
}
Kid* ContainerLisKid::getKid() {
	NodeKid* ptr = dynamic_cast<NodeKid*>(dummy->getNext());
	while (ptr != nullptr) {
		Kid* kid = dynamic_cast<Kid*>(ptr->getKid());

		if (kid != nullptr ) {
			return kid;
		}
		ptr = dynamic_cast<NodeKid*>(ptr->getNext());
	}
	return nullptr;
}


void ContainerLisKid::modificationKids(ContainerLisKid* kids, int age, string name, string videogame) {
	if (kids == nullptr) return;
	Node* ptr = dummy;
	while (ptr->getNext()) {
		NodeKid* node = dynamic_cast<NodeKid*>(ptr->getNext());
		Kid* kid = dynamic_cast<Kid*>(node->getKid());
		if (kid != nullptr) {
			kid->setName(name);
			kid->setAge(age);
			kid->setVideoGameFavorite(videogame);
		}	
		ptr = ptr->getNext();
		
	}
}
int ContainerLisKid::sizekids() {
	NodeKid* ptr = dynamic_cast<NodeKid*>(dummy->getNext());
	int sum = 0;
	while (ptr != nullptr) {
		sum++;
		ptr = dynamic_cast<NodeKid*>(ptr->getNext());
	}
	return sum;
}

