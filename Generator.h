#pragma once
#include "ContainerListPerson.h"
#include "ContainerListFlight.h"
#include "ContainerListFleet.h"
#include "ContainerListReservation.h"
#include "ContainerListRoute.h"
#include "ContainerListSchedule.h"
class Generator
{
private:
	ContainerListSchedule* schedules;
	ContainerListRoute* routes;
	ContainerListPerson* persons;
	ContainerListFlight* flights;
	ContainerListFleet* fleets;
	ContainerListReservation* reservations;
public:

	//Constructor y destructor

	Generator();

	virtual~Generator();

	void createOmission();

	//Metodos---------------------------------------------------------
	//Crear Objetos

	bool addPassenger(Passenger*);

	bool addPilot(Pilot*);

	bool addOvercharge(Overcharge*);

	bool addFleet(Fleet*);

	bool addRoute(Route*);

	bool addFlight(Flight*);


	//Mostrar Contenedores

	string showPassengers();

	string showPilot();

	string showOvercharge();

	string showPlane();

	string showRoutes();

	string showFlight();

	string showReservation();


	//Metodos para obtener especificos

	Passenger* getPassengerId(int id);

	Route* getRouteId(int id);
	
	Fleet* getFleetId(int a);

	Flight* getFlightId(int a);

	Pilot* getPilotId(int a);

	Overcharge* getOverchargeId(int a);

	Reservation* getReservation(Passenger*);


	//Metodos para eliminar objetos

	bool deletePassengerId(int);
	bool deletePilotId(int);
	bool deleteOverchargeId(int);

	bool deleteFleet(Fleet*);

	bool deleteRoute(int id);

	bool deleteFlight(int id);



	//Metodos reserva

	bool checkPassenger(int);

	bool addReservation(Reservation*);

	string showAvailableFights();

	bool deleteReservation(int);

	bool modifySeatsofFleet(int size,Flight*);
	
};


