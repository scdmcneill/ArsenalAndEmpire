#pragma once

#include <random>
#include <string>

class RNG {
public:
	RNG();

	// Generate a random integer from lowerBound to upperBound
	int generateInt(int lowerBound, int upperBound);

	// Generate a random float from lowerBound to upperBound
	float generateFloat(float lowerBound, float upperBound);

	// Generate a random double from lowerBound to upperBound
	double generateDouble(double lowerBound, double upperBound);

	// Get last integer value generated
	int getLastInt() const;

	// Get last float value generated
	float getLastFloat() const;

	// Get last double value generated
	double getLastDouble() const;

	// Get last int value generated as string.
	std::string getLastIntAsString() const;

private:
	std::mt19937 engine;
	int rngInt = 0;
	double rngDouble = 0.0;
	float rngFloat = 0.0;

};