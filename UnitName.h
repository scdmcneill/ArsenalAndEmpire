#pragma once
#include <string>

class UnitName {
public:
	UnitName();

	int getUnitNumber();
	std::string getUnitName();

	void setUnitNumber(int newNumber);
	void setUnitName(std::string unitName);

private:
	int unitNumber;
	int lastUnitNumber = 1;
	std::string unitName;
	static int usedNumbers;
};