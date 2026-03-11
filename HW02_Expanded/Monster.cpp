#include <iostream>
#include "Monster.h"
#include "Player.h" //실제 Player의 멤버 함수들을 쓰므로 여기선 include 필요

Monster::Monster(std::string inputName): monsterName(inputName), HP(10), power(30), defense(10), speed(10)
{
	
}

void Monster::attack(Player* player)
{
	int damage;
	if (power > player->getDefense())
	{
		damage = power - player->getDefense();
	}
	else
	{
		damage = 1;
	}
	player->setHP(player->getHP() - damage);
	std::cout << "Player has been hit! Remaining HP: " << player->getHP() << endl;
	return;
}

string Monster::getMonsterName()
{
	return monsterName;
}
int Monster::getHP()
{
	return HP;
}
int Monster::getPower()
{
	return power;
}
int Monster::getDefense()
{
	return defense;
}
int Monster::getSpeed()
{
	return speed;
}

void Monster::setHP(int a)
{
	HP = a;
	return;
}
void Monster::setPower(int a)
{
	power = a;
	return;
}
void Monster::setDefense(int a)
{
	defense = a;
	return;
}
void Monster::setSpeed(int a)
{
	speed = a;
	return;
}