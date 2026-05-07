#include "RoomLighting.hpp"
#include <iostream>
using namespace std;

// constructor
// setting up default brightness to 
RoomLighting::RoomLighting(int i, string n, string m)
	: Device(i,n,m) {
	brightness = 50;
	}

void RoomLighting::interaction() {
	if(!status){
	cout << "Light inactive" << endl;
	return;
	}

	cout << "Brightness: ";
	cin >> brightness;
}

// display info
void RoomLighting::viewInfo() {
	cout << "Light ID:  " << id << " | " <<  name << " | " << manufacturer << endl;
	cout << "Brightness: " << brightness << endl;
	cout << "Status: ";
	if(status)
	    cout << "Active";
	else
	    cout << "Inactive";
	cout << endl;
	
	cout << "Connected: ";
	if(connected)
	    cout << "Yes";
	else
	    cout << "No";
	cout << endl;
}
void RoomLighting::edit() {
{
    // Brightness checks
    do
    {
        cout << "Enter new brightness (0 - 100): ";
        cin >> brightness;

        if(brightness < 0 || brightness > 100)
        {
            cout << "Invalid brightness! Please enter a value between 0 and 100." << endl;
        }

    } while(brightness < 0 || brightness > 100);

    cout << "Brightness updated successfully!" << endl;
}
}
