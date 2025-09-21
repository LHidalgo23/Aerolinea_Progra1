#pragma once
#include "Generator.h"
#include "Interface.h"
class Controller
{
private:
	string name;
	Generator* generator;
public:
	//Constructor y destructor
	Controller(string);
	virtual~Controller();

	//Menu principal
	void start();


	//Submenus

	//------------------------------------
	void passengerMenu();
	void registerPassenger();
	void showPassenger();

	void modifyPassenger();

	void deletePassenger();
	//------------------------------------


	//------------------------------------
	void crewMenu();
	void registerPilot();
	void registerOvercharge();
	void showPilot();
	void showOvercharge();
	void modifyPilot();
	void modifyOvercharge();
	void deletePilot();
	void deleteOvercharge();
	//------------------------------------
	void fleetMenu();
	void createPlane();
	void showPlanes();
	void modifyPlane();
	void deletePlane();
	//------------------------------------
	void routeMenu();
	void createRoute();
	void showRoute();
	void modifyRoute();
	void deleteRoute();
	//-----------------------------------
	void flightMenu();
	void createFlight();
	void showFlight();
	void modifyFlight();
	void deleteFlight();
	//-----------------------------------
	void reservationMenu();
	void createReservation();
	void availableFlights();
	void showReservation();
	void modifyReservation();
	void deleteReservation();
};

