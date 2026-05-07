#include "SecurityCam.hpp"
#include <iostream>
using namespace std;

SecurityCam::SecurityCam(int i, string n, string m, string q)
	:Device(i,n,m) {
	quality = q;
	}

//allows user to interact with camera
void SecurityCam::interaction(){
if (!status) {
	cout << "Camera Inactive" << endl;
	return;
	}
	cout << "Viewing camera: " << name << endl;
}

//Display all details about the camera
void SecurityCam::viewInfo(){
	cout << "Camera ID: " << id << " | " << name << " | " << manufacturer << endl;
	cout << "Quality: " << quality << endl;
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

// checks whether the qulity input is correct
void SecurityCam::edit()
{
    do
    {
        cout << "Enter new quality (720p / 1080p / 4k): ";
        cin >> quality;

        if(quality != "720p" && quality != "1080p" && quality != "4k")
        {
            cout << "Invalid quality! Please enter 720p, 1080p, or 4k." << endl;
        }

    } while(quality != "720p" && quality != "1080p" && quality != "4k");

    cout << "Quality updated successfully!" << endl;
}