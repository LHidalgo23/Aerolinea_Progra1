#include "NodeRoute.h"


//Constructor
NodeRoute::~NodeRoute() {
	if (route)
		delete route;
}
NodeRoute::NodeRoute() : Node(){
	route = nullptr;
}
NodeRoute::NodeRoute(Route* route) : Node() {
	if (route != nullptr)
		this->route = route;
}

//Obtener 
Route* NodeRoute::getRoute() {
	return route;
}

//Mostrar
string NodeRoute::print() {
	return route->print();
}
