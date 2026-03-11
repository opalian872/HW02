#include "Archer.h"
#include "Monster.h" // Monster 내부 멤버에 접근하므로 무조건 필요
#include <iostream>
#include <string>

Archer::Archer(std::string inputName): Player(inputName)
{
	setJobName();
}
void Archer::setJobName()
{
	jobName = "Archer";
}

void Archer::attack() 
{
	std::cout << "The Archer pierces the enemy with arrows." << std::endl; //3발이라 arrows로 수정
	return;
}

void Archer::attack(Monster* monster)
{
	int damage;
	int attackCount = 3;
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