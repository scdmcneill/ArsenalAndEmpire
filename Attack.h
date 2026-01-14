#pragma once

class Attack {
public:
	Attack();
	Attack(int atk);

	int getAttack();
	void setAttack(int atk);
private:
	int atkValue = 0;
};