#include "NodeFleet.h"
NodeFleet::~NodeFleet() {
	if (fleet)
		delete fleet;
}
NodeFleet::NodeFleet():Node() {
	fleet = nullptr;
}
NodeFleet::NodeFleet(Fleet* fl):Node() {
	fleet = fl;
}

Fleet* NodeFleet::getFleet() {
	return fleet;
}
string NodeFleet::print() {
	return fleet->print();
}