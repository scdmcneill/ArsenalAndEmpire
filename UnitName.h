#pragma once
#include <string>
#include "UnitType.h"

class UnitName {
public:
	static int lastUnitNumber;
	// Each call increases lastUnitNumber to have continuity for unit numbers.
	// Constructor then increases lastUnitNumber
	// Default unitName string is "Recruit Battalion".
	UnitName();

	// ----- Getters ------ //
	int				getUnitNumber() const;
	std::string		getUnitName() const;
	int				getLastNumber();

	// ----- Mutators ----- //
	void			setUnitNumber(int newNumber);
	void			setUnitName(UnitType type);
	void			setCustomUnitName(std::string unitName);

	// Increases static int lastUnitNumber, used to keep track of unit Numbers 
	// used for naming.
	void			increaseLastNumber();
	
	std::string		generateUnitName(UnitType type);

private:
	int unitNumber;
	std::string unitName;
};