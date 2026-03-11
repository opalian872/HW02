#pragma once
#include "Player.h"
class Thief: public Player
{
public:
	Thief(std::string inputName);
	void setJobName();
	void attack();
	void attack(Monster* monster);
};

