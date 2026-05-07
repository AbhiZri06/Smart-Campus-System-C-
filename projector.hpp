#ifndef PROJECTOR_H
#define PROJECTOR_H
#include "Device.hpp"
#include <string>

class Projector : public Device {
public: 
	string input;
	int brightness;

	Projector(int i, string n, string m);
	void interaction() override;
	void viewInfo() override;
	void edit() override;
};
#endif
