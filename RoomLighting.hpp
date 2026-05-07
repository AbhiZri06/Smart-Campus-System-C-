#ifndef ROOMLIGHTING_H
#define ROOMLIGHTING_H
#include "Device.hpp"

class RoomLighting : public Device {
public:
	int brightness;
	RoomLighting(int i, string n, string m);
	
	void interaction() override;
	void viewInfo() override;
	void edit() override;
};
#endif
