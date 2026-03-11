#include "Thief.h"
#include "Monster.h" // Monster 내부 멤버에 접근하므로 무조건 필요
#include <iostream>

Thief::Thief(std::string inputName) : Player(inputName)
{
	setJobName();
}
void Thief::setJobName()
{
	jobName = "Thief";
}
void Thief::attack()
{
	std::cout << "The thief slashed the enemy with a dagger." << std::endl;
	return;
}

void Thief::attack(Monster* monster)
{
	int damage;
	int attackCount = 5;
	int oneShotDamage;
	if (power > monster->getDefense())
	{
		damage = power - monster->getDefense();
	}
	else
	{
		damage = 1;
	}
	oneShotDamage = damage / attackCount;
	if (oneShotDamage == 0)
	{
		oneShotDamage = 1;
	}
	for (int i = 0; i < attackCount; i++)
	{
		monster->setHP(monster->getHP() - oneShotDamage);
		attack();
		std::cout << "Monster has been hit! Remaining HP: " << monster->getHP() << endl;
	}
	return;
}