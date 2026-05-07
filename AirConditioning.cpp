#include "AirConditioning.hpp"
#include <iostream>
using namespace std;

// constructor
AirConditioning::AirConditioning(int i, string n, string m)
	: Device(i,n,m){
	temperature = 24; //default temp
	}

// interaction function (polymorphism)
void AirConditioning::interaction(){
	if(!status){
	cout << "AC inactive" << endl;
	return;
	}
do{
	cout << "Enter temperature: ";
	cin >> temperature;
	
	if(temperature < 16 || temperature > 31)
	cout << "Request Declined. please Enter a value between 16 and 31" << endl;
}while (temperature < 16 || temperature > 31);
cout << "Temperature accepted!" << endl;

}

// display info of the AC
void AirConditioning::viewInfo(){
	cout << "AC ID: " << id << " | " << name << " | " << manufacturer << endl;
	cout << "Temperature: " << temperature << endl;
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

// edit function allow update temp using polymorphism
void AirConditioning::edit(){

do{
        cout << "Enter new temperature: ";
        cin >> temperature;

        if(temperature < 16 || temperature > 31)
        cout << "Request Declined. please Enter a value between 16 and 31" << endl;
}while (temperature < 16 || temperature > 31);
cout << "Temperature accepted!" << endl;


}
