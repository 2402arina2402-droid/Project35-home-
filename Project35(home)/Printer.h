#pragma once
#include "PoweredDevice.h"
class Printer : public PoweredDevice {
protected:
	int printSpeed;
public:
	Printer(int power, int printSpeed) : PoweredDevice(power) {
		this->printSpeed = printSpeed;
	}
	void ShowPrinter() {
		cout << "Printer speed: " << printSpeed << endl;
	}
};