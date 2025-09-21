#include "NodeOvercharge.h"

NodeOvercharge::NodeOvercharge() :Node(), overcharge(nullptr) {}

NodeOvercharge::NodeOvercharge(Overcharge* o) :Node(), overcharge(o) {}

NodeOvercharge::~NodeOvercharge() {
	if (overcharge)
		delete overcharge;
}

Overcharge* NodeOvercharge::getOvercharge() {
	return overcharge;
}

string NodeOvercharge::print() {
	return overcharge ? overcharge->print():"";
}