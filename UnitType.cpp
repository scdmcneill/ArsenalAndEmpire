#include "UnitType.h"

// -------------------------Constructors--------------------------//

UnitType::UnitType()
{
	this->role = UnitRole::Recruit;
	this->size = UnitSize::Battalion;
}

UnitType::UnitType(UnitRole role)
{
	this->role = role;
	this->size = UnitSize::Battalion;
}

// -------------------------Getters-------------------------------//


UnitRole UnitType::getUnitRole() const
{
	return role;
}

UnitSize UnitType::getUnitSize()
{
	return size;
}

// -------------------------Mutators------------------------------//

void UnitType::setUnitSize(UnitSize newSize)
{
	this->size = newSize;
}

void UnitType::setUnitRole(UnitRole newRole)
{
	this->role = newRole;
}

// -------------------------String Methods------------------------//

std::string UnitType::unitRoleToString(UnitRole role) 
{
	switch (role)
	{
	case UnitRole::Recruit:
		return "Recruit";
	case UnitRole::LightInfantry:
		return "Light Infantry";
	case UnitRole::LineInfantry:
		return "Line Infantry";
	case UnitRole::MachineGun:
		return "Machine Gun";
	case UnitRole::Stormtroopers:
		return "Storm Trooper";
	case UnitRole::Grenadiers:
		return "Grenadiers";
	case UnitRole::TrenchRaiders:
		return "Trench Raiders";
	case UnitRole::Sniper:
		return "Sniper";
	case UnitRole::Sapper:
		return "Sapper";
	case UnitRole::Mortar:
		return "Mortar";
	case UnitRole::Artillery:
		return "Artillery";
	default:
		return "Error converting UnitClass to string.";
	}
}

std::string UnitType::unitSizeToString(UnitSize size)
{
	switch (size)
	{
	case UnitSize::Battalion:
		return "Battalion";
	case UnitSize::Brigade:
		return "Brigade";
	case UnitSize::Division:
		return "Division";
	default:
		return "Error converting UnitSize to string.";
	}
}

std::string UnitType::unitTypeToString(UnitType type)
{
	std::string unitRole = type.unitRoleToString(type.getUnitRole());
	std::string unitSize = type.unitSizeToString(type.getUnitSize());
	return unitRole + " " + unitSize;
}