#pragma once

#include "RNG.h"
#include "UnitType.h"

class Division {
public:
	Division();
	Division(UnitType type);

	void trainAttack(int trainingValue);
	void trainDefense(int trainingValue);
	void trainAccuracy(float trainingValue);
	void entrench(int entenchValue);
	void replacements(int replaceCount);
	void casualties(int casualtyCount);

	
private:
	RNG rng;
	UnitType divType;
	std::string unitName;
	int attack;
	int defense;
	float accuracy;
	int entrenchment;
	int manpower;
};