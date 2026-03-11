#include "Warrior.h"
#include "Monster.h" // Monster 내부 멤버에 접근하므로 무조건 필요
#include <iostream>

Warrior::Warrior(std::string inputName) : Player(inputName)
{
	setJobName();
}
void Warrior::setJobName()
{
	jobName = "Warrior";
}
void Warrior::attack()
{
	std::cout << "The Warrior bashes the enemy's skull." << std::endl;
	return;
}
void Warrior::attack(Monster* monster)
{
	int damage;
	if (power > monster->getDefense())
	{
		damage = power - monster->getDefense();
	}
	else
	{
		damage = 1;
	}
	
	monster->setHP(monster->getHP() - damage);
	attack();
	std::cout << "Monster has been hit! Remaining HP: " << monster->getHP() << endl;
	return;
}