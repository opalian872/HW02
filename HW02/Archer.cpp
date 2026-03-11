#include "Archer.h"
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
	std::cout << "The Archer pierces the enemy with an arrow." << std::endl;
	return;
}