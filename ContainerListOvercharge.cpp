#include "ContainerListOvercharge.h"

ContainerListOvercharge::~ContainerListOvercharge() {}
ContainerListOvercharge::ContainerListOvercharge():ContainerList() {
}
string ContainerListOvercharge::print() {
	stringstream s;
	s << showAll();
	return s.str();
}
bool ContainerListOvercharge::addOvercharge(NodeOvercharge* ove) {
	if (ove != nullptr) {
		addEnd(ove);
		return true;
	}
	return false;
}
Overcharge* ContainerListOvercharge::getOvercharge(int id) {
		NodeOvercharge* ptr = dynamic_cast<NodeOvercharge*>(dummy->getNext());
		while (ptr != nullptr) {
			Overcharge* overcharge = dynamic_cast<Overcharge*>(ptr->getOvercharge());

			if (overcharge != nullptr && overcharge->getId() == id) {
				return overcharge;
			}
			ptr = dynamic_cast<NodeOvercharge*>(ptr->getNext());
		}
		return nullptr;
}