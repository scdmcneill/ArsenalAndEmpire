#include "Battalion.h"

int Battalion::battalionCount = 1;

Battalion::Battalion()
{
	battalionUnitType = UnitType::Recruit;
	std::string unitNum = std::to_string(battalionCount);
	unitName = unitNum + "Recruit Battalion";
	attack = rng.generateInt(1, 25);
	defense = rng.generateInt(1, 25);
	accuracy = rng.generateFloat(1.0, 25.0);
	entrenchment = 0;
	manpower = 1000;
	
	++battalionCount;
}

Battalion::Battalion(UnitType type)
{
	battalionUnitType = type;
	std::string unitNum = std::to_string(battalionCount);
	std::string unitTypeString = unitTypeToString(type);
	std::string unitName = unitNum + "Recruit Battalion";
	attack = rng.generateInt(1, 25);
	defense = rng.generateInt(1, 25);
	accuracy = rng.generateFloat(1.0, 25.0);
	entrenchment = 0;
	manpower = 1000;

	++battalionCount;
}

//---------------------------------------------------------------//

void Battalion::trainAttack(int trainingValue)
{
	int newAttack = attack + trainingValue;
	if (newAttack > 100) attack = 100;
	else attack = newAttack;
} 

void Battalion::trainDefense(int trainingValue)
{
	int newDefense = defense + trainingValue;
	if (newDefense > 100) defense = 100;
	else defense = newDefense;
}

void Battalion::trainAccuracy(float trainingValue)
{
	float newAccuracy = accuracy + trainingValue;
	if (newAccuracy > 100) accuracy = 100;
	else accuracy = newAccuracy;
}

void Battalion::entrench(int entrenchValue)
{
	int newEntrench = entrenchment + entrenchValue;
	if (newEntrench > 100) entrenchment = 100;
	else entrenchment = newEntrench;
}

void Battalion::replacements(int replaceCount)
{
	manpower += replaceCount;
}

void Battalion::casualties(int casualtyCount)
{
	manpower -= casualtyCount;

}

std::string Battalion::unitTypeToString(UnitType type)
{
	switch (type)
	{
	case UnitType::Recruit:
		return "Infantry";
	case UnitType::LightInfantry:
		return "Light Infantry";
	case UnitType::LineInfantry:
		return "Line Infantry";
	case UnitType::Stormtroopers:
		return "Storm Troopers";
	case UnitType::Grenadiers:
		return "Grenadiers";
	case UnitType::TrenchRaiders:
		return "Trench Raiders";
	case UnitType::MachineGun:
		return "Machine Gun";
	case UnitType::Sniper:
		return "Sniper";
	case UnitType::Sapper:
		return "Sapper";
	case UnitType::Mortar:
		return "Mortar";
	case UnitType::Artillery:
		return "Artillery";
	}
}