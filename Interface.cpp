#include "Interface.h"

//Mensajes
void Interface::showMainMessage(string nameofAirline) {
    cout << "Welcome the "<<nameofAirline<<" Airlines," <<"Travel safe and Inspired " << endl;
    cout << endl;
}
void Interface::showFinalMessage(string nameofAirline) {
    cout << "Thanks for using "<<nameofAirline<< " Airline, come back soon!!" << endl;
}
void Interface::showOut(string message) {
    system("cls");
    cout << message << endl;
}
char Interface::AskforChar(string message) {
    char c;
    cout << message << endl;
    cin >> c;
    return c;
}
string Interface::askForStringEndl(string message)
{
    string s;

    cout << message << endl;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, s);

    return s;
}
string Interface::askForStringSimple(string message)
{
    string s;

    cout << message << endl;
    cin >> s;

    return s;
}
int Interface::askForint(string message)
{
    int value;
    bool ok = true;

    do {
        cout << message << endl;
        cin >> value;
        ok = true;
        if (cin.fail()) {
            cout << "please type a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            ok = false;
        }
        else if (value <= 0) {
            cout << "please type a positive number" << endl;
            ok = false;
        }
    } while (!ok);

    return value;
}
int Interface::askForBool(string message,int min, int max)
{
    int value;
    bool ok = true;

    do {
        cout << message << endl;
        cin >> value;
        ok = true;
        if (cin.fail()) {
            cout << "please type a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            ok = false;
        }
        else if (value < min) {
            cout << "please type a digit greater or equal than " << min << endl;
            ok = false;
        }
        else if (value > max) {
            cout << "please type a digit less or equeal than " << max << endl;
            ok = false;
        }
    } while (!ok);

    return value;
}


//Menu principal
int Interface::mainMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Passenger menu." << endl;
    cout << "<2> Crew menu." << endl;
    cout << "<3> Fleet menu." << endl;
    cout << "<4> Routes menu." << endl;
    cout << "<5> Flights menu." << endl;
    cout << "<6> Reservation menu." << endl;
    cout << "<7> Exit." << endl;
    cin >> number;
    return number;
}

//Submenus
int Interface::PassengerMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Register." << endl;
    cout << "<2> Show Passengers." << endl;
    cout << "<3> Modify Passenger (Must be registered in our system)." << endl;
    cout << "<4> Delete Passenger (Must be registered in our system)." << endl;
    cout << "<5> Exit." << endl;
    cin >> number;
    return number;
}

int Interface::crewMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Register Pilot." << endl;
    cout << "<2> Register Overcharge." << endl;
    cout << "<3> Show Pilots." << endl;
    cout << "<4> Show Overcharge." << endl;
    cout << "<5> Modify Pilot ." << endl;
    cout << "<6> Modify Overcharge" << endl;
    cout << "<7> Delete Pilot" << endl;
    cout << "<8> Delete Overcharge" << endl;
    cout << "<9> Exit." << endl;
    cin >> number;
    return number;
}
int Interface::fleetMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Create Plane." << endl;
    cout << "<2> Show Planes." << endl;
    cout << "<3> Modify Plane." << endl;
    cout << "<4> Delete Plane." << endl;
    cout << "<5> Exit." << endl;
    cin >> number;
    return number;
}
int Interface::RouteMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Create Route." << endl;
    cout << "<2> Show Routes." << endl;
    cout << "<3> Modify Routes." << endl;
    cout << "<4> Delete Routes" << endl;
    cout << "<5> Exit." << endl;
    cin >> number;
    return number;
}
int Interface::FlightMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Create Flight." << endl;
    cout << "<2> Show Flights." << endl;
    cout << "<3> Modify Flights." << endl;
    cout << "<4> Delete Flights." << endl;
    cout << "<5> Exit." << endl;
    cin >> number;
    return number;
}
int Interface::ReservationMenu() {
    system("cls");
    int number;
    cout << "Select the option,please." << endl;
    cout << "<1> Create Reservation (Must be registered in our system)" << endl;
    cout << "<2> Ask for available flights." << endl;
    cout << "<3> Show Reservation." << endl;
    cout << "<4> Modify Reservation (Must be registered in our system)." << endl;
    cout << "<5> Delete Reservation (Must be registered in our system)." << endl;
    cout << "<6> Exit." << endl;
    cin >> number;
    return number;
}

//Objetos
Passenger* Interface::createPassenger() {
    system("cls");
    string name;
    int age;
    int hasKids;

    cout << "Passenger" << endl;
    cout << "Digit your name: " << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, name, '\n');


    cout << "Digit your age: " << endl;
    cin >> age;

    hasKids = Interface::askForBool("Do you have children's? <1> Yes  <0> No", 0, 1);

    if (hasKids==0)
        return new Passenger(name, age, true,false,nullptr);
    else {
        ContainerLisKid* k1= Interface::createKids();
        return new Passenger( name,age,true,true ,k1);

    };
}
ContainerLisKid* Interface::createKids() {
    system("cls");
    string name,videogame;
    int age;
    bool ok;
    ContainerLisKid* c1 = new ContainerLisKid();
    do {
        cout << "Kid" << endl;

        cout << "Digit your child's name." << endl;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        getline(cin, name, '\n');

        cout << "Digit the videoGame favorite of your child." << endl;
        getline(cin, videogame, '\n');

        cout << "Digit the age of your child." << endl;
        cin >> age;

        Kid* k = new Kid(name, age,true,videogame);
        c1->addKid(new NodeKid(k));
        cout << "Do you want to add another child? <1>Yes <0>No" << endl;
        cin >> ok;
    } while (ok);
    return c1;
}
Pilot* Interface::createPilot() {
    system("cls");
    string  name, mail;
    int age;
    char sex;

    cout << "Pilot" << endl;
    cout << "Digit your name: " << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, name, '\n');

    cout << "Digit your mail: " << endl;
    getline(cin, mail, '\n');

    cout << "Digit your age: " << endl;
    cin >> age;

    cout << "Digit your sex:  |<m> male| <w> women|" << endl;
    cin >> sex;

    return new Pilot( name, age, true, mail, sex);
}
Overcharge* Interface::createOvercharge() {
    system("cls");
    string id, name, title, cellphone;
    int age, grade;

    cout << "Overcharge" << endl;
    cout << "Digit your name: " << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, name, '\n');


    cout << "Digit your age: " << endl;
    cin >> age;

    cout << "Digit your title: " << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, title, '\n');

    cout << "Digit your cellphone: " << endl;
    getline(cin, cellphone, '\n');

    cout << "Digit your degree: (It has to be an Integer, for example 5-7-8)." << endl;
    cin >> grade;

    return new Overcharge(name, age, true, title, cellphone,grade);
}
Plane* Interface::createPlane(int category) {
    Plane* p1 = new Plane();
    p1->modifyforCategory(category);
    return p1;
}
Fleet* Interface::createFleet() {
    system("cls");
    string code, category;
    ContainerListSeat* seats = new ContainerListSeat();
    int cat;
    
    cout << "Fleet" << endl;
    cout << "Digit the code: " << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, code, '\n');

    cout << "Digit the category: " << endl;
    cout << "<1> Airbus319" << endl;
    cout << "<2> Airbus320" << endl;
    cout << "<3> Boeing737" << endl;
    cout << "<4> Antonov" << endl;
    cin >> cat;
    Plane* p1 = Interface::createPlane(cat);
    
    int seatsCount = 0;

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
        seats->addSeat(new NodeSeat(seat)); 
    }
    return new Fleet(category, p1, seats);
}
Route* Interface::createRoute() {
    system("cls");
    string origin, destination, value, duration;
    int numberScales;

    cout << "Route" << endl;
    cout << "Digit the origin: " << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, origin, '\n');

    cout << "Digit the destination: " << endl;
    getline(cin, destination, '\n');

    cout << "Digit the value: " << endl;
    getline(cin, value, '\n');

    cout << "Digit the duration: " << endl;
    cin >> duration;

    cout << "Digit the number of Scales:" << endl;
    cin >> numberScales;

    return new Route(origin, destination, duration, numberScales, value);

}
Schedule* Interface::createSchedule() {
    system("cls");
    string day, month, departureDate;
    string hour, minute, departureTime;
    string hou,min,arrivalTime;

    cout << "Schedule" << endl;
    cout << "Departure Date" << endl;
    cout << "------------------------------" << endl;
    cout << "Digit the day and number, for example (Monday 25):" << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, day, '\n');

    cout << "Digit the month:" << endl;
    getline(cin, month, '\n');

    departureDate = day + "/" + month + "/ 25";

    cout << "Departure Time" << endl;
    cout << "------------------------------" << endl;
    cout << "Digit the hours:" << endl;
    getline(cin, hour, '\n');

    cout << "Digit the minutes:" << endl;
    getline(cin, minute, '\n');

    departureTime = hour + ":" + minute;

    cout << "Arrival Time" << endl;
    cout << "------------------------------" << endl;
    cout << "Digit the hour:" << endl;
    getline(cin, hou, '\n');

    cout << "Digit the minutes:" << endl;
    getline(cin, min, '\n');

    arrivalTime = hou + ":" + min;

    return new Schedule(departureDate, departureTime, arrivalTime);
}
Flight* Interface::createFlight() {
    system("cls");
    bool ok;
   
    Route* route = Interface::createRoute();

    Schedule* schedule = Interface::createSchedule();
   
    Pilot* pilot = Interface::createPilot();

    ContainerListOvercharge* conovercharge = new ContainerListOvercharge();
    do {
        Overcharge* overcharge = Interface::createOvercharge();
        cout << "Do you want add another overcharge? <1>Yes <0>No" << endl;
        cin >> ok;
        conovercharge->addOvercharge(new NodeOvercharge(overcharge));
    } while (ok);

     Fleet* f1 = Interface::createFleet();

     return new Flight(route, schedule, pilot, conovercharge, f1);

}


