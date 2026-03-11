#include "Magician.h"
#include "Monster.h" // Monster 내부 멤버에 접근하므로 무조건 필요
#include <iostream>

Magician::Magician(std::string inputName) : Player(inputName)
{
	setJobName();
}
void Magician::setJobName()
{
	jobName = "Magician";
}
void Magician::attack()
{
	std::cout << "The magician flings a fireball." << std::endl;
	return;
}
void Magician::attack(Monster* monster)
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
