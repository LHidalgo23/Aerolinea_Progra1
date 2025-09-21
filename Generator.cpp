#include "Generator.h"

//Constructor y destructor
Generator::Generator() {
	schedules = new ContainerListSchedule();
	routes = new ContainerListRoute();
	persons = new ContainerListPerson();
	flights = new ContainerListFlight();
	fleets = new ContainerListFleet();
	reservations = new ContainerListReservation();
	createOmission();
}
Generator::~Generator() {
	delete schedules;
	delete routes;
	delete persons;
	delete flights;
	delete fleets;
	delete reservations;
}

//Metodos de agregacion
void Generator::createOmission() {
	routes->createRoutesByOmission();
	schedules->createScheduleByOmission();
	persons->createPilotbyOmission();
	persons->createOverchargebyOmission();
	fleets->createFleetsbyOmission();
	ContainerListOvercharge* overContainer = new ContainerListOvercharge();
	for (int i = 8;i < 11;++i) {
		Overcharge* overcharge = persons->getOverchargeIdAvailable(i);
		overContainer->addEnd(new NodeOvercharge(overcharge));
	}
	flights->addFlight(new NodeFlight(new Flight(routes->getRouteIdAvailable(1), schedules->getScheduleId(1), persons->getPilotIdAvailable(1), overContainer, fleets->getFleetId(1))));

	ContainerListOvercharge* overContainer1 = new ContainerListOvercharge();
	for (int J = 11;J < 14;++J) {
		Overcharge* overcharge1 = persons->getOverchargeIdAvailable(J);
		overContainer1->addEnd(new NodeOvercharge(overcharge1));
	}
	flights->addFlight(new NodeFlight(new Flight(routes->getRouteIdAvailable(2), schedules->getScheduleId(2), persons->getPilotIdAvailable(2), overContainer1, fleets->getFleetId(2))));

}
bool Generator::addPassenger(Passenger* passenger) {
	if (passenger != nullptr) {
		persons->addNodePerson(new NodePerson(passenger));
		return true;
	}
	return false;
}
bool Generator::addPilot(Pilot* pilot) {
	if (pilot != nullptr) {
		persons->addNodePerson(new NodePerson(pilot));
		return true;
	}
	return false;
}
bool Generator::addOvercharge(Overcharge* overcharge) {
	if (overcharge != nullptr) {
		persons->addNodePerson(new NodePerson(overcharge));
		return true;
	}
	return false;
}
bool Generator::addFleet(Fleet* fleet) {
	if (fleet != nullptr) {
		fleets->addFleet(new NodeFleet(fleet));
		return true;
	}
	return false;
}
bool Generator::addRoute(Route* route) {
	if (route != nullptr) {
		routes->addNodeRoute(new NodeRoute(route));
		return true;
	}
	return false;
}
bool Generator::addFlight(Flight* flight) {
	if (flight != nullptr) {
		flights->addFlight(new NodeFlight(flight));
		return true;
	}
	return false;
}
//Metodos para mostrar

string Generator::showPassengers() {
	if (persons) {
		return persons->showPassengers();
	}
	else {
		return "";
	}

}
string Generator::showPilot() {
	if (persons) {
		return persons->showPilot();
	}
	else {
		return "";
	}
}
string Generator::showOvercharge() {
	if (persons) {
		return persons->showOvercharge();
	}
	else {
		return "";
	}
}
string Generator::showPlane() {
	if (fleets) {
		return fleets->print();
	}
	else {
		return "";
	}
}
string Generator::showRoutes() {
	if (routes) {
		return routes->print();
	}
	else {
		return "";
	}
}
string Generator::showFlight() {
	if (flights) {
		return flights->print();
	}
	else {
		return "";
	}
}
string Generator::showReservation() {
	if (reservations) {
		return reservations->print();
	}
	else {
		return "";
	}
}

//Metodos para obtener los objetos
Passenger* Generator::getPassengerId(int id) {
	return persons->getPassengerId(id);
}
Route* Generator::getRouteId(int id) {
	return routes->getRouteId(id);
}
 Fleet* Generator::getFleetId(int a) {
	 return fleets->getFleetId(a);
}
 Flight* Generator::getFlightId(int a) {
	 return flights->getFlightId(a);
 }
 Pilot* Generator::getPilotId(int a) {
	 return persons->getPilotId(a);
 }
 Overcharge* Generator::getOverchargeId(int a) {
	 return persons->getOverchargeId(a);
 }
 Reservation* Generator::getReservation(Passenger* p) {
	 return reservations->getReservation(p);
 }



//Metodos para eliminar objetos
 bool Generator::deletePassengerId(int i) {
	 if (persons && persons->deletePassengerId(i))
		 return true;
	 else
		 return false;
}
 bool Generator::deletePilotId(int i) {
	 if (persons && persons->deletePilotId(i))
		 return true;
	 else
		 return false;
 }
 bool Generator::deleteOverchargeId(int i) {
	 if (persons && persons->deleteOverchargeId(i))
		 return true;
	 else
		 return false;
 }

bool Generator::deleteFleet(Fleet* f) {
	if (fleets && f && fleets->deleteFleetId(f->getCode()))
		 return true;
	else
		 return false;
 }
bool Generator::deleteRoute(int id) {
	if (routes && routes->deleteRouteId(id))
		return true;
	else
		return false;
}
bool Generator::deleteFlight(int id) {
	if (flights && flights->deleteFlightId(id))
		return true;
	else
		return false;
}

 



//Metodos reserva

bool Generator::checkPassenger(int id){
	if (reservations->checkPassenger(id))
		return true;
	else
		return false;
}
bool Generator::addReservation(Reservation* re) {
	if (re != nullptr) {
		reservations->addReservation(new NodeReservation(re));
		return true;
	}
	else {
		return false;
	}
}
string Generator::showAvailableFights() {
	return flights->print();
}

bool Generator::deleteReservation(int p) {
	if (reservations && reservations->deleteReservationId(p))
		return true;
	else
		return false;
}
bool Generator::modifySeatsofFleet(int size,Flight* f1) {
	if (f1 != nullptr) {
		ContainerListSeat* seats = f1->getFleet()->getSeats();
		return true;
	}
	else
		return false;
}