#ifndef DEVICE_H
#define DEVICE_H
#include <string>
using namespace std;

class Device {
protected:
	int id;
	string name;
	string manufacturer;
	bool status;
	bool connected;
	
public:

Device(int i, string n, string m); //this constructor show basic device details
virtual ~Device(); //this deletes safely the derived objects

void activate(); //Device on
void deactivate(); //Device off

void connect(); //connect to the system
void disconnect(); //desconnect from the system
void display() const; 

int getId() const; //returns device ID
string getName(); //returns device name
bool isConnected() const;

virtual void interaction() = 0;
virtual void viewInfo() = 0;
virtual void edit() = 0;

};

#endif
