#include "RNG.h"

RNG::RNG() : engine(std::random_device{}()) {}

// Generate a random integer from lowerBound to upperBound
int RNG::generateInt(int lowerBound, int upperBound)
{
	std::uniform_int_distribution<int> dist(lowerBound, upperBound);
	rngInt = dist(engine);
	return rngInt;
}

// Generate a random float from lowerBound to upperBound
float RNG::generateFloat(float lowerBound, float upperBound)
{
	std::uniform_real_distribution<float> dist(lowerBound, upperBound);
	rngFloat = dist(engine);
	return rngFloat;
}

// Generate a random double from lowerBound to upperBound
double RNG::generateDouble(double lowerBound, double upperBound)
{
	std::uniform_real_distribution<double> dist(lowerBound, upperBound);
	rngDouble = dist(engine);
	return rngDouble;
}

// Get last integer value generated
int RNG::getLastInt() const
{
	return rngInt;
}

// Get last float value generated
float RNG::getLastFloat() const
{
	return rngFloat;
}

// Get last double value generated
double RNG::getLastDouble() const
{
	return rngDouble;
}

std::string RNG::getLastIntAsString() const
{
	return std::to_string(rngInt);
}