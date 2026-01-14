#include "UnitName.h"

UnitName::UnitName()
{
	int unitNumber = lastUnitNumber + 1;
	++lastUnitNumber;
	unitName = unitNumber + "Recruit Battalion";
}

int UnitName::getUnitNumber()
{
	return unitNumber;
}

std::string UnitName::getUnitName()
{
	return unitName;
}

void UnitName::setUnitNumber(int newNumber)
{
	unitNumber = newNumber;
}

void UnitName::setUnitName(std::string unitName)
{
	this->unitName = unitName;
}