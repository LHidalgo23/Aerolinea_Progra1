#include "ContainerListRoute.h"
//Constructor
ContainerListRoute::ContainerListRoute():ContainerList(){
}
ContainerListRoute::~ContainerListRoute() {}
//Mostrar
string ContainerListRoute::print() {
	stringstream s;
	s << "<------------Routes------------>" << endl;
	s << showAll();
	s << "<------------------------------>" << endl;
	return s.str();
}
//Agregar
bool ContainerListRoute::addNodeRoute(NodeRoute* other){
	if (other != nullptr) {
		addEnd(other);
		return true;
	}
	return false;
}
//Obtener
Route* ContainerListRoute::getRouteId(int id) {
		NodeRoute* ptr = dynamic_cast<NodeRoute*>(dummy->getNext());
		while (ptr != nullptr) {
			Route* route = dynamic_cast<Route*>(ptr->getRoute());

			if (route != nullptr && route->getId() == id) {
				return route;
			}
			ptr = dynamic_cast<NodeRoute*>(ptr->getNext());
		}
		return nullptr;

}
Route* ContainerListRoute::getRouteIdAvailable(int i) {
	NodeRoute* ptr = dynamic_cast<NodeRoute*>(dummy->getNext());
	while (ptr != nullptr) {
		Route* route = dynamic_cast<Route*>(ptr->getRoute());
		if (route != nullptr && route->getId() == i && route->getAvailable() ) {
			route->setAvailable(!route->getAvailable());
			return route;
		}
		ptr = dynamic_cast<NodeRoute*>(ptr->getNext());
	}
	return nullptr;
}
Route* ContainerListRoute::getRouteDestination(string destination) {
	NodeRoute* ptr = dynamic_cast<NodeRoute*>(dummy->getNext());
	while (ptr != nullptr) {
		Route* route = dynamic_cast<Route*>(ptr->getRoute());

		if (route != nullptr && route->getDestination() == destination) {
			return route;
		}
		ptr = dynamic_cast<NodeRoute*>(ptr->getNext());
	}
	return nullptr;

}
void ContainerListRoute::createRoutesByOmission() {
	addNodeRoute(new NodeRoute(new Route( "Costa Rica", "Panama", "1", 0, "10")));
	addNodeRoute(new NodeRoute(new Route( "Mexico", "Guatemala", "45", 1, "8")));
	addNodeRoute(new NodeRoute(new Route( "Argentina", "Chile", "2", 2, "15")));
	addNodeRoute(new NodeRoute(new Route( "Brazil", "Uruguay", "3", 3, "20")));
	addNodeRoute(new NodeRoute(new Route( "Colombia", "Ecuador", "4", 1, "12")));

}
bool ContainerListRoute::deleteRouteId(int id) {
	Node* ptr = dummy;
	while (ptr->getNext() != nullptr) {
		NodeRoute* nextNode = static_cast<NodeRoute*>(ptr->getNext());
		if (nextNode&&nextNode->getRoute()->getId()==id) {
			Node* temp = ptr->getNext();
			ptr->setNext(temp->getNext());
			delete temp;
			return true;
		}
		ptr = ptr->getNext();
	}
	return false;
}

