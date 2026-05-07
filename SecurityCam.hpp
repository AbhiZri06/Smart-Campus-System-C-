#ifndef SECURITYCAM_H
#define SECURITYCAM_H
#include "Device.hpp"

class SecurityCam : public Device {
public:
	string quality;
	SecurityCam(int i, string n, string m, string q);
	void interaction() override;
	void viewInfo() override;
	void edit() override;
};

#endif
