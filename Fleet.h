#pragma once
#include "Plane.h"
#include "ContainerListSeat.h"
class Fleet
{
private:
	int code;
	static int counter;
	bool available;
	string category;
	ContainerListSeat* seats;
	Plane* plane;
public:
	//Constructor y destructor
	Fleet();
	Fleet( string, Plane*,ContainerListSeat*);
	virtual~Fleet();

	//Accesores y mutadores
	bool getAvailable();
	int getCode();
	string getCategory();
	Plane* getPlane();
	ContainerListSeat* getSeats();

	void setAvailable(bool);
	void setCode(int);
	void setCategory(string);
	void setPlane(Plane*);
	void setSeats(ContainerListSeat*);


	//Mostrar 
	string print();




	

};

