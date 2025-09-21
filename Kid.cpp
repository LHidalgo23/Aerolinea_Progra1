#include "Kid.h"
Kid::Kid(string name, int age,bool available,string videogame) 
:Person(name,age,available){
	
	videoGameFavorite = videogame;
}
Kid::Kid() {
	name = "";
	age = -1;
	available = true;
	videoGameFavorite = "";
}
Kid::~Kid(){}

string Kid::getVideoGameFavorite() {
	return videoGameFavorite;
}
void Kid::setVideoGameFavorite(string a) {
	videoGameFavorite = a;
}

string Kid::print() {
	stringstream s;
	s << Person::print();
	s << "VideoGame Favorite: " << videoGameFavorite << endl;
	return s.str();
}
