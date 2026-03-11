#pragma once
#include "Player.h"
class Magician: public Player
{
public:
	Magician(std::string inputName);
	void setJobName();
	void attack();
	void attack(Monster* monster);
};

