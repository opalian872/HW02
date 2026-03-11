#include "Player.h"
#include "Monster.h" //실제 Monster의 멤버 함수들을 쓰므로 여기선 include 필요
#include <string>
#include <iostream>

using namespace std;

Player::Player(std::string inputName): nickname(inputName), level(1), HP(100),MP(100),power(10),defense(10),accuracy(10),speed(8)
{
	
}
Player::~Player()
{

}
void Player::printPlayerStatus()
{
	std::cout << "Current job: " << jobName << endl;
	std::cout << "Current nickname: " << nickname << endl;
	std::cout << "Current level: " << level << endl;
	std::cout << "Current HP: " << HP << endl;
	std::cout << "Current MP: " << MP << endl;
	std::cout << "Current power: " << power << endl;
	std::cout << "Current defense: " << defense<< endl;
	std::cout << "Current accuracy: " << accuracy << endl;
	std::cout << "Current speed: " << speed << endl;
	return;
}

std::string Player::getJobName()
{
	return jobName;
}

std::string Player::getNickname()
{
	return nickname;;
}
int Player::getLevel()
{
	return level;
}
int Player::getHP()
{
	return HP;
}
int Player::getMP()
{
	return MP;
}
int Player::getPower()
{
	return power;
}
int Player::getDefense()
{
	return defense;
}
int Player::getAccuracy()
{
	return accuracy;
}
int Player::getSpeed()
{
	return speed;
}


void Player::setNickname(std::string a)
{
	nickname = a;
}
void Player::setLevel(int a)
{
	level = a;
}
void Player::setHP(int a)
{
	HP = a;
}
void Player::setMP(int a)
{
	MP = a;
}
void Player::setPower(int a)
{
	power = a;
}
void Player::setDefense(int a)
{
	defense = a;
}
void Player::setAccuracy(int a)
{
	accuracy = a;
}
void Player::setSpeed(int a)
{
	speed = a;
}