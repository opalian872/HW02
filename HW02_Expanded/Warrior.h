#pragma once
#include "Player.h"
class Warrior: public Player
{
public:
	Warrior(std::string inputName);
	void setJobName();
	void attack();
	void attack(Monster* monster);
};

