#pragma once
#include <iostream>
using namespace std;

class PoweredDevice {

protected:
	int power;
public:
	PoweredDevice() {
		power = 0;
	}

	PoweredDevice(int power) {
		this->power = power;
	}

	void ShowPower() {
		cout << "Power: " << power << " W" << endl;
	}
};