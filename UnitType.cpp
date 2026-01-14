#include "UnitType.h"

UnitType::UnitType()
{
	this->unitType = UnitClass::Recruit;
}

UnitType::UnitType(UnitClass unitType)
{
	this->unitType = unitType;
}

void UnitType::setUnitType(UnitClass newType)
{
	this->unitType = newType;
}

UnitClass UnitType::getUnitType()
{
	return unitType;
}