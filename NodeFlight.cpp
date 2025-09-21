#include "NodeFlight.h"
NodeFlight::~NodeFlight() {
	if (flight)
		delete flight;
}
NodeFlight::NodeFlight() : Node(){
	flight = nullptr;
}
NodeFlight::NodeFlight(Flight* f) :Node() {
	if (f != nullptr)
		flight = f;
}

Flight* NodeFlight::getFlight() {
	return flight;
}

string NodeFlight::print() {
	return flight->print();
}
