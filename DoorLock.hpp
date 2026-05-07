#ifndef DOORLOCK_H
#define DOORLOCK_H
#include "Device.hpp"

class DoorLock : public Device {
public:
	bool locked;
	string lastUser;
	DoorLock(int i, string n, string m);

	void interaction() override;
	void viewInfo() override;
	void edit() override;
};
#endif
