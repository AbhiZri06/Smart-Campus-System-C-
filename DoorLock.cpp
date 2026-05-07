#include "DoorLock.hpp"
#include <iostream>
using namespace std;

// this is constructor 
// add base condition of the door
// calls the base class contructor (Device)
DoorLock::DoorLock(int i, string n, string m)
	: Device(i,n,m) {
	locked = true;
	}

// user can change condition of the door
void DoorLock::interaction() {
	if(!status) {
	cout << "Door inactive" << endl;
	return;
	}

	int choice;
	cout << "1.Lock  2.Unlock: ";
	cin >> choice;

	cout <<"User: ";
	cin >> lastUser;

	if(choice == 1)
		locked = true;
	else
		locked = false;
}

// display information 
void DoorLock::viewInfo() {
	cout << "Door ID: " << id << " | " << name << " | " << manufacturer << endl;
	cout << "Locked: ";
	if(locked)
		cout << "Yes";
	else
		cout << "No";
	
		cout << " | Last user: " << lastUser << endl;

		cout << "status: ";
	if(status)
		cout << "Active";
	else
		cout << "Inactive";
	cout << endl;

	cout << "Conneted: ";
	if(connected)
		cout << "Yes";
	else 
		cout << "No";
	cout << endl;
}

void DoorLock::edit() {
	cout << "Enter last user: ";
	cin >> lastUser;
}
