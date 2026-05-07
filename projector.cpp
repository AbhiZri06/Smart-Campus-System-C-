#include "projector.hpp"
#include <iostream>
using namespace std;

// constructor
// setting up defalut input source and brightness
Projector::Projector(int i, string n, string m)
	: Device(i,n,m) {
	input = "HDMI";
	brightness = 50;
	}

// polymprphism
// allow user to enter input and the brightness
void Projector::interaction() {
	if(!status){
	cout << "Projector inactive" << endl;
	return;
	}

	cout << "Input: ";
	cin >> input;

	cout << "Brightness: ";
	cin >> brightness;
}

// displa the information about the projector 
void Projector::viewInfo(){
	cout << "Projector ID: " << id << " | " << name << " | " <<  manufacturer << endl;
	cout << "Input: " << input << endl;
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

// allow user to edit 
void Projector::edit() {
{
	//input source checks
    do
    {
        cout << "Enter a new input source (HDMI / VGA / Wireless): ";
        cin >> input;

        if(input != "HDMI" && input != "VGA" && input != "Wireless")
        {
            cout << "Invalid input! Please enter HDMI, VGA, or Wireless." << endl;
        }

    } while(input != "HDMI" && input != "VGA" && input != "Wireless");

    cout << "input updated successfully!" << endl;
}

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

