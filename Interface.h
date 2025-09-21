#pragma once
#include "Generator.h"
class Interface
{
public:
	//Mensajes
	static void showMainMessage(string);
	static void showOut(string);
	static char AskforChar(string);
	static void showFinalMessage(string);


	//Pedir datos
	static string askForStringEndl(string );
	static string askForStringSimple(string);
	static int askForint(string );
	static int askForBool(string,int,int);

	

	//Menu principal
	static int mainMenu();

	//Submenus
	static int PassengerMenu();
	static int crewMenu();
	static int fleetMenu();
	static int RouteMenu();
	static int FlightMenu();
	static int ReservationMenu();

	//Objetos
	static Passenger* createPassenger();
	static ContainerLisKid* createKids();
	static Pilot* createPilot();
	static Overcharge* createOvercharge();
	static Plane* createPlane(int);
	static Fleet* createFleet();
	static Route* createRoute();
	static Schedule* createSchedule();
	static Flight* createFlight();

};

