#pragma once
#include "RNG.h"
#include "Division.h"
#include "UnitType.h"
#include <unordered_map>
#include <vector>

class Battalion : public Division {
public:
	Battalion();
	Battalion(UnitType type);

	void trainAttack(int trainingValue);
	void trainDefense(int trainingValue);
	void trainAccuracy(float trainingValue);
	void entrench(int entenchValue);
	void replacements(int replaceCount);
	void casualties(int casualtyCount);

private:
	RNG rng;
	UnitType battalionUnitType;
	std::string unitName;
	int attack;
	int defense;
	float accuracy;
	int entrenchment;
	int manpower;
	// Supply currentSupply

	static int battalionCount;
};