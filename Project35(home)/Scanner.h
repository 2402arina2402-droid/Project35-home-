#pragma once
#include "PoweredDevice.h"

class Scanner : virtual public PoweredDevice {
protected:
	int scanSpeed;
public:
	Scanner(int power, int scanSpeed): PoweredDevice(power) {
		this->scanSpeed = scanSpeed;
	}
	void ShowScanner() {
		cout << "SCANNER" << endl;
		ShowPower();
		cout << "Scan speed: " << scanSpeed << endl;
	}
};