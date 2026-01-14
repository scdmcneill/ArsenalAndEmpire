#include "Attack.h"

Attack::Attack()
{
	RNG random;
	atkValue = random.generateInt(1, 25);
}

Attack::Attack(int atk)
{
	this->atkValue = atk;
}

// Returns attack value as a int.
int Attack::getAttack()
{
	return atkValue;
}

// Returns attack value as a string.
std::string Attack::getAttackString()
{
	return std::to_string(atkValue);
}

void Attack::setAttack(int atk)
{
	this->atkValue = atk;
}

