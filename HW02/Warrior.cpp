#include "Warrior.h"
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