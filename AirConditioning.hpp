#ifndef AIRCONDITIONING_H
#define AIRCONDITIONING_H
#include "Device.hpp"

class AirConditioning : public Device {
public: int temperature;
	
	AirConditioning(int i, string n, string m);
	void interaction() override; 
	void viewInfo() override;
	void edit() override;
};
#endif
