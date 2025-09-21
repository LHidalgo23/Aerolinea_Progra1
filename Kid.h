#pragma once
#include "Person.h"
class Kid:public Person
{
private:
	string videoGameFavorite;
public:
	Kid(string,int,bool,string);
	Kid();
	virtual~Kid();
	
	string getVideoGameFavorite();
	void setVideoGameFavorite(string);

	string print();

};

