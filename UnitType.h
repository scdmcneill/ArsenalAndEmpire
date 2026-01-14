#pragma once
#include <string>

enum class UnitRole {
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

enum class UnitSize {
	Battalion,
	Brigade,
	Division
};

class UnitType {
public:
	UnitType();

	UnitType(UnitRole role);
	
	// ---- Getters ---- //
	
	// Returns unit type as UnitTypes
	UnitRole getUnitRole() const;
	UnitSize getUnitSize();

	// ---- Mutators ---- //

	// Pass UnitTypes to set entity unitType
	void setUnitRole(UnitRole newRole);
	
	// Pass UnitSize to set entity unitSize
	void setUnitSize(UnitSize size);

	// ----- String Methods ----- //
	// Takes UnitClass as argument and returns UnitClass as a string.
	std::string unitRoleToString(UnitRole role);
	
	std::string unitSizeToString(UnitSize size);

	std::string unitTypeToString(UnitType type);



private:
	UnitRole role;
	UnitSize size;
};