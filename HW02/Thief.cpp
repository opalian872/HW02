#include "Thief.h"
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