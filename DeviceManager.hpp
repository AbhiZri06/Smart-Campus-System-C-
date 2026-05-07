#ifndef DEVICEMANAGER_H
#define DEVICEMANAGER_H
#include <vector>
#include "Device.hpp"
//DeviceManager controlls all devices in this system
// stores devices dynaically using a vector of Device pointers

class DeviceManager {
public:
	vector<Device*> devices;
	
	DeviceManager();
	~DeviceManager(); //clear previous data
	
	void menu();
private:
	Device* findDevice(int id);
	int generateId();
	
	void addDevice(); //add a device into system
	void deleteDevice(); //delete the selected device
	void editDevice(); //Edit detail of the device that we selected
	void listAll(); //Display all devices in the system
	void activateAll(); //activate all devices at once
	void deactivateAll(); //deactivate all devices at once
	void showConnected(); //show connected devices
	void connect(); // connect device with system
	void disconnect(); //disconnect device from the system

};
#endif
