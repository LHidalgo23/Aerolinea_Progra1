#include "Controller.h"

Controller::Controller(string name) {
	this->name = name;
	this->generator = new Generator();
}
Controller::~Controller() {
	delete this->generator;
}

//----------------------------------------------------------------
//Menu principal
void Controller::start() {
	Interface::showMainMessage(name);
	system("Pause");
	int loop = -1;
	while (loop != 7) {
		loop = Interface::mainMenu();
		switch (loop) {
		case 1: //Pasajeros
			passengerMenu();
			break;
		case 2: //Tripulacion
			crewMenu();
			break;
		case 3: //Flota
			fleetMenu();
			break;
		case 4: //Rutas
			routeMenu();
			break;
		case 5://Vuelos
			flightMenu();
			break;
		case 6://Reservacion
			reservationMenu();
			break;
		case 7://Despedida
			Interface::showFinalMessage(name);
			break;
		default:
			break;
		}
	}
	system("Pause");
}


//Submenus


//---------------------------------------------------------------------
//Menu pasajeros
void Controller::passengerMenu() {
	Interface::showOut("Passenger Menu");
	int loop = -1;
	while (loop != 5) {
		loop=Interface::PassengerMenu();
		switch (loop) {
		case 1: //Registrar
			registerPassenger();
			break;
		case 2: //Mostrar
			showPassenger();
			break;
		case 3: //Modificar
			modifyPassenger();
			break;
		case 4: //Eliminar
			deletePassenger();
			break;
		case 5://Salir
			Interface::showOut("Bye!!");
			break;
		default:
			break;
		}
	}
	system("Pause");
}
void Controller :: registerPassenger() {
	Passenger* p1= Interface::createPassenger();
	if (generator->addPassenger(p1)) {
		Interface::showOut("Added correctly");
	}
	else
		Interface::showOut("Something went wrong :(");
	system("Pause");
}
void Controller::showPassenger() {
	string s = generator->showPassengers();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else
		Interface::showOut("There are no passengers");
	system("Pause");
}
void Controller::modifyPassenger() {
	int s=Interface::askForint("Digit your ID:");

	Passenger* passenger = generator->getPassengerId(s);

	if (passenger != nullptr) {
		passenger->setName(Interface::askForStringEndl("Digit your new Name:"));
		passenger->setAge(Interface::askForint("Digit your new Age:"));
		if (passenger->getHasKids()) {
			int s =  Interface::askForBool("Have children's, do you have modify the information too? <1>Yes <0>No",0,1);
			if (s==1) {
				ContainerLisKid* kids=passenger->getKids();
				kids->modificationKids(passenger->getKids(), Interface::askForint("Digit the new age: "), Interface::askForStringSimple("Digit the new name: "), Interface::askForStringEndl("Digit the new VideoGame:"));
			}
			else
				return;
		}
		else {
			Interface::showOut("Has no registered children");
		}
	}else {
		Interface::showOut("No passengers were found with that ID");
	}
	
	system("Pause");
}

void Controller::deletePassenger() {
	int a = Interface::askForint("Digit the ID:");
	if (generator->deletePassengerId(a))
		Interface::showOut("Properly Eliminated");
	else
		Interface::showOut("There are not passenger with that ID");

	system("Pause");
}

//-----------------------------------------------------
//Menu tripulacion
void Controller::crewMenu() {
	Interface::showOut("Crew Menu");
	int loop = -1;
	while (loop != 9) {
		loop = Interface::crewMenu();
		switch (loop) {
		case 1: //Registrar
			registerPilot();
			break;
		case 2: //Mostrar
			registerOvercharge();
			break;
		case 3: //Modificar
			showPilot();
			break;
		case 4: //Eliminar
			showOvercharge();
			break;
		case 5://Salir
			modifyPilot();
			break;
		case 6:
			modifyOvercharge();
			break;
		case 7:
			deletePilot();
			break;
		case 8:
			deleteOvercharge();
			break;
		case 9:
			Interface::showOut("Bye");
			break;
		default:
			break;
		}
	}
	system("Pause");
}
void Controller::registerPilot() {
	Pilot* pilot = Interface::createPilot();
	if (generator->addPilot(pilot)) {
		Interface::showOut("Added correctly");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
system("Pause");
}

void Controller::registerOvercharge() {
	Overcharge* overcharge = Interface::createOvercharge();
	if (generator->addOvercharge(overcharge)) {
		Interface::showOut("Added correctly");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
system("Pause");
}
void Controller::showPilot() {
	string s = generator->showPilot();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not pilots");
	}
system("Pause");
}

void Controller::showOvercharge() {
	string s = generator->showOvercharge();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not overcharges");
	}
system("Pause");
}

void Controller::modifyPilot() {
	int s=Interface::askForint("Digit the Id of pilot:");
	Pilot* pilot = generator->getPilotId(s);
	if (pilot != nullptr) {
		pilot->setName(Interface::askForStringEndl("Digit the new Name: "));
		pilot->setAge(Interface::askForint("Digit the new Age: "));
		pilot->setMail(Interface::askForStringSimple("Digit your new Mail: "));
		pilot->setSex(Interface::AskforChar("Digit your sex <m>Male <W>Women:"));
		Interface::showOut("Correctly modified");
	}
	else {
		Interface::showOut("There are not pilots with that ID");
	}
	system("Pause");
}
void Controller::modifyOvercharge() {
	int s=Interface::askForint("Digit the Id of Overcharge:");
	Overcharge* over = generator->getOverchargeId(s);
	if (over != nullptr) {
		over->setName(Interface::askForStringEndl("Digit the new Name: "));
		over->setAge(Interface::askForint("Digit the new Age: "));
		over->setTitle(Interface::askForStringSimple("Digit your new Title: "));
		over->setCellphone(Interface::askForStringSimple("Digit your cellphone"));
		over->setDegree(Interface::askForint("Digit your degree: "));
		Interface::showOut("Correctly modified");
	}
	else {
		Interface::showOut("There are not pilots with that ID");
	}
	system("Pause");
}
//---------------------------------------------------------------------
void Controller::deletePilot() {
	int a=Interface::askForint("Digit the ID of Pilot: ");
	if (generator->deletePilotId(a))
		Interface::showOut("Properly Eliminated");
	else
		Interface::showOut("There are not pilots with that ID");

	system("Pause");
}
void Controller::deleteOvercharge() {
	int a = Interface::askForint("Digit the ID of Overcharge: ");
	if (generator->deleteOverchargeId(a))
		Interface::showOut("Properly Eliminated");
	else
		Interface::showOut("There are not overcharges with that ID");

	system("Pause");
}
//---------------------------------------------------------------------

//----------------------------------------------------
//Flota
void Controller::fleetMenu() {
	Interface::showOut("Fleet Menu");
	int loop = -1;
	while (loop != 5) {
		loop = Interface::fleetMenu();
		switch (loop) {
		case 1: //Registrar
			createPlane();
			break;
		case 2: //Mostrar
			showPlanes();
			break;
		case 3: //Modificar
			modifyPlane();
			break;
		case 4: //Eliminar
			deletePlane();
			break;
		case 5://Salir
			Interface::showOut("Bye!!");
			break;
		default:
			break;
		}
	}
	system("Pause");
}
void Controller::createPlane() {
	Fleet* fleet = Interface::createFleet();
	if (generator->addFleet(fleet)) {
		Interface::showOut("Added correctly ");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
	system("Pause");
}
void Controller::showPlanes() {
	string s = generator->showPlane();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not planes");
	}
	system("Pause");
}
void Controller::modifyPlane() {
	int s = Interface::askForint("Digit the Code: ");
	Fleet* fleet = generator->getFleetId(s);
	if (fleet != nullptr) {
		int cat = Interface::askForBool("<1> Airbus319 - <2> Airbus320 - <3> Boeing737 - <4> Antonov", 1, 4);

		string category;
		int seatsCount = 0;
		ContainerListSeat* newSeats = new ContainerListSeat();

		if (cat == 1) {
			category = "AI-19";
			seatsCount = 156;
		}
		else if (cat == 2) {
			category = "AL-20";
			seatsCount = 220;
		}
		else if (cat == 3) {
			category = "BO-73";
			seatsCount = 215;
		}
		else {
			seatsCount = 0;
			category = "ANT-1";
		}
		for (int i = 0; i < seatsCount; ++i) {
			Seat* seat = new Seat(i + 1,false);
			newSeats->addSeat(new NodeSeat(seat));
		}
		fleet->setCategory(category);

		fleet->setPlane(Interface::createPlane(cat));
		fleet->setSeats(newSeats);
		Interface::showOut("Correctly modified");
	}
	else {
		Interface::showOut("There are not planes with that ID");
	}
	system("Pause");
}
//---------------------------------------------------------------------
void Controller::deletePlane() {
	int s=Interface::askForint("Digit the code of Plane:");
	Fleet* p = generator->getFleetId(s);
	if (p!=nullptr) {
		generator->deleteFleet(p);
		Interface::showOut("Properly eliminated");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
	system("Pause");
}
//---------------------------------------------------------------------

//----------------------------------------------------------------
//Routes Menu y metodos
void Controller::routeMenu() {
	Interface::showOut("Route Menu");
	int loop = -1;
	while (loop != 5) {
		loop = Interface::RouteMenu();
		switch (loop) {
		case 1: //Registrar
			createRoute();
			break;
		case 2: //Mostrar
			showRoute();
			break;
		case 3: //Modificar
			modifyRoute();
			break;
		case 4: //Eliminar
			deleteRoute();
			break;
		case 5://Salir
			Interface::showOut("Bye!!");
			break;
		default:
			break;
		}
	}
	system("Pause");
}
void Controller::createRoute() {
	Route* route = Interface::createRoute();
	if (generator->addRoute(route)) {
		Interface::showOut("Added Correctly");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
	system("Pause");
}
void Controller::showRoute() {
	string s = generator->showRoutes();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not Routes");
	}
	system("Pause");

}
void Controller::modifyRoute() {
	int s=Interface::askForint("Digit the ID of Route");
	Route* route = generator->getRouteId(s);
	if (route!=nullptr) {
		route->setOrigin(Interface::askForStringEndl("Digit the new destination: "));
		route->setDuration(Interface::askForStringSimple("Digit the new duration: "));
		route->setNumberScales(Interface::askForint("Digit the new number of Scales: "));
		route->setValue(Interface::askForStringSimple("Digit the new value:"));
		route->setDestination(Interface::askForStringEndl("Digit the new Destination:"));
		Interface::showOut("Correctly modified");
	}
	else {
		Interface::showOut("There are not Routes with that ID");
	}

	system("Pause");
}
//---------------------------------------------------------------------
void Controller::deleteRoute() {
	int s=Interface::askForint("Digit the id of Route:");
	Route* p = generator->getRouteId(s);
	if (p != nullptr) {
		generator->deleteRoute(s);
		Interface::showOut("Properly eliminated");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
	system("Pause");
}
//---------------------------------------------------------------------

//----------------------------------------------------------------
//Vuelos Menu y metodos
void Controller::flightMenu() {
	Interface::showOut("Flight Menu");
	int loop = -1;
	while (loop != 5) {
		loop = Interface::FlightMenu();
		switch (loop) {
		case 1: //Registrar
			createFlight();
			break;
		case 2: //Mostrar
			showFlight();
			break;
		case 3: //Modificar
			modifyFlight();
			break;
		case 4: //Eliminar
			deleteFlight();
			break;
		case 5://Salir
			Interface::showOut("Bye!!");
			break;
		default:
			break;
		}
	}
	system("Pause");
}
void Controller::createFlight() {
	Flight* flight = Interface::createFlight();
	if (generator->addFlight(flight)) {
		Interface::showOut("Added correctly");
	}
	else {
		Interface::showOut("Something went wrong");
	}
	system("Pause");
}
void Controller::showFlight() {
	string s = generator->showFlight();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not flights");
	}
	system("Pause");
}
void Controller::modifyFlight() {
	int s=Interface::askForint("Digit the ID of Flight: ");
	Flight* flight = generator->getFlightId(s);
	if (flight != nullptr) {
		flight->setRoute(Interface::createRoute());
		flight->setSchedule(Interface::createSchedule());
		flight->setPilot(Interface::createPilot());

		bool ok;
		ContainerListOvercharge* conovercharge = new ContainerListOvercharge();
		do {
			Overcharge* overcharge = Interface::createOvercharge();
			cout << "Do you want add another overcharge? <1>Yes <0>No" << endl;
			cin >> ok;
			conovercharge->addOvercharge(new NodeOvercharge(overcharge));
		} while (ok);
		flight->setOvercharge(conovercharge);
		flight->setFleet(Interface::createFleet());
		Interface::showOut("Correctly modified");
	}
	else {
		Interface::showOut("There are not flights with that ID");
	}
	system("Pause");
}
//---------------------------------------------------------------------
void Controller::deleteFlight() {
	int s=Interface::askForint("Digit the id of Flight");
	Flight* p = generator->getFlightId(s);
	if (p != nullptr) {
		generator->deleteFlight(s);
		Interface::showOut("Properly eliminated");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
	system("Pause");
}
//---------------------------------------------------------------------

//----------------------------------------------------------------
//Reservacion Menu y metodos
void Controller::reservationMenu() {
	Interface::showOut("Reservation Menu");
	int loop = -1;
	while (loop != 6) {
		loop = Interface::ReservationMenu();
		switch (loop) {
		case 1: //Registrar
			createReservation();
			break;
		case 2: 
			availableFlights();
			break;
		case 3: 
			showReservation();
			break;
		case 4: 
			modifyReservation();
			break;
		case 5:
			deleteReservation();
			break;
		case 6:
			Interface::showOut("Bye");
		default:
			break;
		}
	}
	system("Pause");
}
void Controller::createReservation() {
	int idPassenger = Interface::askForint("Digit the ID of Passenger: ");
	Passenger* passenger = generator->getPassengerId(idPassenger);

	if (passenger != nullptr) {
		Interface::showOut(generator->showAvailableFights());
		int idFlight = Interface::askForint("Digit the ID of Flight: ");
		Flight* flight = generator->getFlightId(idFlight);
		
		if (flight != nullptr) {
			Reservation* reservation = new Reservation(flight, passenger);
			generator->modifySeatsofFleet(2, flight);
			if (generator->addReservation(reservation)) {
				Interface::showOut("Correctly added");
			}
			else {
				Interface::showOut("Something went wrong");
				system("Pause");
				return;
			}
		}
		else {
			Interface::showOut("There are not Flights with that ID");
			system("Pause");
			return;
		}
	}
	else {
		Interface::showOut("There are not passengers with that ID or I already reserve");
	}
	system("Pause");
}



void Controller::availableFlights() {
	string s = generator->showAvailableFights();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not available fights");
	}
	system("Pause");
}
void Controller::showReservation() {
	string s = generator->showReservation();
	if (!s.empty()) {
		Interface::showOut(s);
	}
	else {
		Interface::showOut("There are not reservations");
	}
	system("Pause");
}
void Controller::modifyReservation() {
	Passenger* p = generator->getPassengerId(Interface::askForint("Digit the ID of passenger: "));
	if (p != nullptr && generator->checkPassenger(p->getId())) {
		Reservation* reservation = generator->getReservation(p);
		reservation->setFlight(Interface::createFlight());
		reservation->setPassenger(Interface::createPassenger());
	}
	else {
		Interface::showOut("There are not passenger with that ID or there are not reservations with that Passenger");
	}
	system("Pause");
}
//---------------------------------------------------------------------
void Controller::deleteReservation() {
	int s = Interface::askForint("Digit the ID of Reservation: ");
	if (generator->deleteReservation(s)) {
		Interface::showOut("Properly eliminated");
	}
	else {
		Interface::showOut("Something went wrong :(");
	}
	system("Pause");
}
//---------------------------------------------------------------------