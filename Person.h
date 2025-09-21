#pragma once
#include "iostream"
#include "sstream"
using namespace std;
class Person
{
protected:
	int id;
	static int counter;
	string name;
	int age;
	bool available;
public:

	//Constructor y destructor
	Person();
	Person(string, int, bool);
	virtual~Person();

	//Accesores y mutadores
	virtual int getId();
	virtual string getName();
	virtual int getAge();
	virtual bool getAvailable();
	virtual void setId(int);
	virtual void setName(string);
	virtual void setAge(int);
	virtual void setAvailable(bool);

	

	//Mostrar informacion
	virtual string print();
};


