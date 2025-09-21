#include "NodeKid.h"
NodeKid::NodeKid() :Node(){
	kid = nullptr;
}
NodeKid::NodeKid(Kid* k) :Node(){
	if (k != nullptr)
		kid = k;
}
NodeKid::~NodeKid() {
	if (kid)
		delete kid;
}
Kid* NodeKid::getKid() {
	return kid;
}
string NodeKid::print() {
	return kid?kid->print():"";
}
