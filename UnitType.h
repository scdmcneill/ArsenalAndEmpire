#pragma once

enum class UnitClass {
	Recruit,
	LightInfantry,
	LineInfantry,
	Stormtroopers,
	Grenadiers,
	TrenchRaiders,
	MachineGun,
	Sniper,
	Sapper,
	Mortar,
	Artillery
};

class UnitType {
public:
	UnitType();

	UnitType(UnitClass unitType);

	void setUnitType(UnitClass newType);
	UnitClass getUnitType();

private:
	UnitClass unitType;
	
};