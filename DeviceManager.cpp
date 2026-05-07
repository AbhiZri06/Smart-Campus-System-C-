#include "DeviceManager.hpp"
#include "SecurityCam.hpp"
#include "AirConditioning.hpp"
#include "projector.hpp"
#include "RoomLighting.hpp"
#include "DoorLock.hpp"
#include <iostream>

using namespace std;

//constructor
//adding some defalut devices
DeviceManager::DeviceManager()
{
    devices.push_back(new SecurityCam(1, "Cam1", "Sony", "1080p"));
    devices.push_back(new AirConditioning(2, "AC1", "LG"));
}

//Destructor
//Deletes dynamically allocated devices to avoid memory leaks (memory allocation)
DeviceManager::~DeviceManager()
{
    for(int i = 0; i < devices.size(); i++)
    {
        delete devices[i];
    }
}

// generate a new ID for each device
int DeviceManager::generateId()
{
    int newId = 1;

    for(int i = 0; i < devices.size(); i++) //find and add 1 to the highest ID
    {
        if(devices[i]->getId() >= newId)
        {
            newId = devices[i]->getId() + 1;
        }
    }

    return newId;
}

//findig the device with ID
Device* DeviceManager::findDevice(int id)
{
    for(int i = 0; i < devices.size(); i++)
    {
        if(devices[i]->getId() == id)
        {
            return devices[i]; 
        }
    }

    return NULL;
}

// add a new device
void DeviceManager::addDevice()
{
    int type;

    cout << "1 Camera  2 AC  3 Projector  4 Light  5 Door" << endl;
    cout << "Enter type: ";
    cin >> type;
    cin.ignore(); // avoid input buffers (clear data of getline)

    string name;
    string manufacturer;

    cout << "Enter name: ";
    getline(cin, name);    
	
    cout << "Enter manufacturer: ";
    cin >> manufacturer;

    int id = generateId();

    // creating object based on choice
    if(type == 1)
        devices.push_back(new SecurityCam(id, name, manufacturer, "1080p"));
    else if(type == 2)
        devices.push_back(new AirConditioning(id, name, manufacturer));
    else if(type == 3)
        devices.push_back(new Projector(id, name, manufacturer));
    else if(type == 4)
        devices.push_back(new RoomLighting(id, name, manufacturer));
    else if(type == 5)
        devices.push_back(new DoorLock(id, name, manufacturer));

    cout << "Device added successfully" << endl;
}

// delete a device using ID
void DeviceManager::deleteDevice()
{
    int id;

    cout << "Enter device ID: ";
    cin >> id;

    for(int i = 0; i < devices.size(); i++)
    {
        if(devices[i]->getId() == id)
        {
            delete devices[i];
            devices.erase(devices.begin() + i); //remove from vector
            cout << "Device deleted" << endl;
            return;
        }
    }

    cout << "Device not found" << endl;
}

// edit a device
void DeviceManager::editDevice()
{
    int id;

    cout << "Enter device ID: ";
    cin >> id;

    Device* d = findDevice(id);

    if(d != NULL)
        d->edit(); // polymorphism used to edit function 
    else
        cout << "Device not found" << endl;
}

// show all devices in the system
void DeviceManager::listAll()
{
    for(int i = 0; i < devices.size(); i++)
    {
        devices[i]->viewInfo();
        cout << "********************" << endl;
    }
}

// activate all devices in list
void DeviceManager::activateAll()
{
    for(int i = 0; i < devices.size(); i++)
    {
        devices[i]->activate();
    }
    cout << "All devices Activated" << endl;
}

//deactivate all devices in the system
void DeviceManager::deactivateAll()
{
    for(int i = 0; i < devices.size(); i++)
    {
        devices[i]->deactivate();
    }

    cout << "All devices deactivated" << endl;
}

// Display all devices connected with system
void DeviceManager::showConnected()
{
    for(int i = 0; i < devices.size(); i++)
    {
        if(devices[i]->isConnected())
        {
            cout << devices[i]->getId() << " - "
                 << devices[i]->getName() << endl;
        }
    }
}

//main function
void DeviceManager::menu()
{
    int choice = -1;

    while(choice != 0)
    {	
	cout << " " << endl;
        cout << "1.List All\n";
	cout << "2.View Device\n";
	cout << "3.Activate\n";
	cout << "4.Deactivate\n";
	cout << "5.Connect\n";      
	cout << "6.Disconnect\n";     
	cout << "7.Interact\n";
	cout << "8.Add\n";
	cout << "9.Edit\n";
	cout << "10.Delete\n";
	cout << "11.Activate All\n";
	cout << "12.Deactivate All\n";
	cout << "13.Show Connected\n";
	cout << "0.Exit\n\n";
	cout << "Choose an option: ";

        
        while (!(cin >> choice) || choice < 0 || choice > 13)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid Choice please enter a valid number: ";
        }

        if(choice == 1)
            listAll();
        else if(choice == 8)
            addDevice();
        else if(choice == 9)
            editDevice();
        else if(choice == 10)
            deleteDevice();
        else if(choice == 11)
            activateAll();
        else if(choice == 12)
            deactivateAll();
        else if(choice == 13)
            showConnected();
        else if(choice >= 2 && choice <= 7)
        {
            int id;
            cout << "Enter device ID: ";
            cin >> id;

            Device* d = findDevice(id);
	    cout << "\nProcessing....!\n" << endl;		

            if(d == NULL)
            {
                cout << "Device not found" << endl;
            }
            else
            {
                if(choice == 2)
		    d->viewInfo();
		else if(choice == 3)
		    d->activate();
		else if(choice == 4)
		    d->deactivate();
		else if(choice == 5)
		    d->connect();      
		else if(choice == 6)
		    d->disconnect();     
		else if(choice == 7)
		    d->interaction();
            }
        }
    }
}
