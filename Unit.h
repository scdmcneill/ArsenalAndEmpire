#pragma once

#include "Position.h"
#include "RNG.h"
#include "UnitType.h"
#include "UnitName.h"

class Unit {
public:

private:
	RNG rng;
	UnitType unitType;
	UnitName unitName;
	Attack attack;
	Defense defense;
	Accuracy accuracy;
	Entrench entrench;
	Manpower Manpower;
};