#pragma once
#include "Player.h"
#include <string>
class Archer: public Player
{
public:
	Archer(std::string inputName);
	void setJobName();
	void attack();
	void attack(Monster* monster);
};

