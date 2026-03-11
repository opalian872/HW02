#pragma once
#include <string>
#include <iostream>
//#include "Player.h" 몬스터랑 플레이어랑  서로 헤더에서 받으면 pragma once때문에 제대로 안받는다

using namespace std;

class Player; // 이렇게 전방선언으로 처리. 대신 cpp파일에 include
class Monster
{
public:
	Monster(std::string inputName);
	void attack(Player* player);
	std::string getMonsterName();
	int getHP();
	int getPower();
	int getDefense();
	int getSpeed();

	void setHP(int a);
	void setPower(int a);
	void setDefense(int a);
	void setSpeed(int a);



protected:
	std::string monsterName;
	int HP;
	int power;
	int defense;
	int speed;

};

