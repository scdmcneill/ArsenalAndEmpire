#include "UnitName.h"

int UnitName::lastUnitNumber = 0;

// -------------------------Constructors--------------------------//

UnitName::UnitName()
{
	int unitNumber = getLastNumber() + 1;
	increaseLastNumber();
	UnitType type;
	std::string nameString = 
	unitName = unitNumber + "Recruit";
}

// -------------------------Getters-------------------------------//

int UnitName::getUnitNumber() const
{
	return unitNumber;
}

std::string UnitName::getUnitName() const
{
	return unitName;
}

int UnitName::getLastNumber()
{
	return lastUnitNumber;
}

// -------------------------Mutators------------------------------//

void UnitName::setUnitNumber(int newNumber)
{
	unitNumber = newNumber;
}

void UnitName::setUnitName(UnitType type)
{
	std::string name = type.unitRoleToString(type.getUnitRole());
	std::string size = type.unitSizeToString(type.getUnitSize());
	unitName = std::to_string(getUnitNumber()) + name + size;
}

void UnitName::setCustomUnitName(std::string unitName)
{
	std::string unitNumber = std::to_string(getUnitNumber());
	this->unitName = unitNumber + unitName;
}

// -------------------------Misc Methods------------------------//

void UnitName::increaseLastNumber()
{
	lastUnitNumber += 1;
}

// -------------------------Generators-------------------------//

std::string UnitName::generateUnitName(UnitType type)
{
	std::string roleString = type.unitRoleToString(type.getUnitRole());
	std::string sizeString = type.unitSizeToString(type.getUnitSize());
	std::string unitName = roleString + " " + sizeString;
	return unitName;
}