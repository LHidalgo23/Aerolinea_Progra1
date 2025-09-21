#include "ContainerListSchedule.h"

//Constructor
ContainerListSchedule::ContainerListSchedule():ContainerList(){}
ContainerListSchedule::~ContainerListSchedule() {}
//Mostrar
string ContainerListSchedule::print() {
	stringstream s;
	s << "<------------Schedules------------>" << endl;
	s << showAll();
	s<< "<---------------------------------->" << endl;
	return s.str();
}
//Agregar
bool ContainerListSchedule::addNodeSchedule(NodeSchedule* other) {
	if (other != nullptr) {
		addEnd(other);
		return true;
	}
	return false;
}
//Obtener
Schedule* ContainerListSchedule::getSchedulearrivalTime(string time) {
		NodeSchedule* ptr = dynamic_cast<NodeSchedule*>(dummy->getNext());
		while (ptr != nullptr) {
			Schedule* schedule= dynamic_cast<Schedule*>(ptr->getSchedule());

			if (schedule != nullptr && schedule->getArrivalTime() == time) {
				return schedule;
			}
			ptr = dynamic_cast<NodeSchedule*>(ptr->getNext());
		}
		return nullptr;

}
void ContainerListSchedule::createScheduleByOmission(){
	addEnd(new NodeSchedule(new Schedule("2025-02-10", "08:00", "10:00")));
	addEnd(new NodeSchedule(new Schedule("2025-02-11", "09:00", "11:30")));
	addEnd(new NodeSchedule(new Schedule("2025-02-12", "14:00", "16:15")));
	addEnd(new NodeSchedule(new Schedule("2025-02-13", "07:45", "09:50")));
	addEnd(new NodeSchedule(new Schedule("2025-02-14", "12:30", "14:45")));
}

Schedule* ContainerListSchedule::getScheduleId(int i) {
	NodeSchedule* ptr = dynamic_cast<NodeSchedule*>(dummy->getNext());
	while (ptr != nullptr) {
		Schedule* sche = dynamic_cast<Schedule*>(ptr->getSchedule());
		if (sche != nullptr) {
			if (sche->getId() == i && sche->getAvailable()) {
				sche->setAvailable(!sche->getAvailable());
				return sche;
			}
		}
		ptr = dynamic_cast<NodeSchedule*>(ptr->getNext());
	}
	return nullptr;
}
