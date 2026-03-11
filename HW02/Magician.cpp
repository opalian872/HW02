#include "Magician.h"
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
