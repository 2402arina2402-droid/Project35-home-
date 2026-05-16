#pragma once
#include "Scanner.h"
#include "Printer.h"
class Copier : public Scanner, public Printer {
private:
	string model;
public:

	Copier(string model,int power1,int power2,int scanSpeed,int printSpeed) : Scanner(power1, scanSpeed),Printer(power2, printSpeed) {
		this->model = model;
	}
	void ShowCopier() {
		cout << "COPIER" << endl;
		cout << "Model: " << model << endl;
		Scanner::ShowPower();
		Printer::ShowPower();
		ShowScanner();
		ShowPrinter();
	}
};