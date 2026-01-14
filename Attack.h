#pragma once
#include "RNG.h"
#include "UnitName.h"
#include "UnitType.h"

class Attack {
public:
	Attack();
	Attack(int atk);

	// Returns attack value as a int.
	int getAttack();

	// Returns attack value as a string.
	std::string getAttackString();

	// Pass int attack value to set attack value.
	void setAttack(int atk);

	// Generates attack random attack value based on Unit's Type and Unit Size
	int generateAttack(UnitType* type, UnitSize* size);

private:
	int atkValue = 0;
};