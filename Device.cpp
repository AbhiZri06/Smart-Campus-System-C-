#include "Device.hpp"
#include <iostream>
using namespace std;

string Device::getName()
{
    return name;
}

// checks whether device is connected
bool Device::isConnected() const
{
    return connected;
}

Device::Device(int i, string n, string m)
{
    id = i;
    name = n;
    manufacturer = m;
    status = false;
    connected = false;
}

Device::~Device(){}

// activate the device
void Device::activate()
{
    status = true;
}

// deactivate the device
void Device::deactivate()
{
    status = false;
}
 // connect the decvice
void Device::connect()
{
    connected = true;
}

//discnnect the device
void Device::disconnect()
{
    connected = false;
}

// Display device details
void Device::display() const
{
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Manufacturer: " << manufacturer << endl;

    // display device status
    if(status)
        cout << "Status: Active" << endl;
    else
        cout << "Status: Inactive" << endl;

    // display connection status
    if(connected)
        cout << "Connection: Connected" << endl;
    else
        cout << "Connection: Disconnected" << endl;
}

// return the device ID
int Device::getId() const
{
    return id;
}

