#include <iostream>
#include <string>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"
#include "Monster.h"


int main()
{
	std::string jobs[] = { "Warrior", "Magician", "Thief", "Archer" };
	Player* myPlayer = nullptr;
	std::string nickname;
	int selectMenu;
	bool selectPending = true; //직업 선택될 때까지 무한루프
	Monster* myMonster = nullptr; // 몬스터 포인터 생성
	std::string monsterNickname;
	int battleMenu;

	std::cout << "Welcome to the game! What's your nickname?" << std::endl;
	std::cin >> nickname;
	std::cout << "What Job would you select?" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		std::cout << i + 1 << ". " << jobs[i] << std::endl;
	}
	std::cin >> selectMenu;
	while (selectPending)
	{
		switch (selectMenu)
		{
		case 1:
			myPlayer = new Warrior(nickname);
			selectPending = false;
			break;
		case 2:
			myPlayer = new Magician(nickname);
			selectPending = false;
			break;
		case 3:
			myPlayer = new Thief(nickname);
			selectPending = false;
			break;
		case 4:
			myPlayer = new Archer(nickname);
			selectPending = false;
			break;
		default:
			std::cout << "Invalid input. Pick a number from 1 to 4." << std::endl;
			std::cin >> selectMenu;
			break;
		}
		
	}
	myPlayer->printPlayerStatus();
	//myPlayer->attack(); 실제 전투 과정 내에서 사용되기에 여기서 보여줄 이유가 없다.
	
	std::cout << "=======================================" << std::endl;
	std::cout << "Now, select a name for the monster: " << std::endl;
	std::cin >> monsterNickname;
	myMonster = new Monster(monsterNickname);
	while (myPlayer->getHP() > 0 && myMonster -> getHP() > 0) //한명이 죽을 때까지 지속. HP가 0 이하가 될 때가 있지만 이번 프로젝트 내에선 상관없다
	{
		std::cout << "=======================================" << std::endl;
		std::cout << "Select 1 to attack the monster, and 0 to exit." << std::endl;
		std::cin >> battleMenu;
		switch (battleMenu) 
		{
		case 1:
			if (myPlayer->getSpeed() >= myMonster->getSpeed()) //속도 차이에 따른 선턴, 후턴 구분
			{
				myPlayer->attack(myMonster);
				if (myMonster->getHP() > 0) //더블 KO 방지용.
				{
					myMonster->attack(myPlayer);
				}
			}
			else
			{
				myMonster->attack(myPlayer);
				if (myPlayer->getHP() > 0)//더블 KO 방지용.
				{
					myPlayer->attack(myMonster);
				}
			}
			break;
		case 0:
			return 0;
			break;
		default:
			std::cout << "Invalid input. Try again." << std::endl;
			break;
		}
	}
	
	if (myPlayer->getHP() <= 0)
	{
		std::cout << "You lost to " << myMonster->getMonsterName() <<". Boo hoo." << std::endl;
	}
	else
	{
		std::cout << "You won! You are better than " << myMonster->getMonsterName() << "." << std::endl;
	}

	if (myPlayer != nullptr)
	{
		delete myPlayer;
		myPlayer = nullptr;
	}
	if (myMonster != nullptr)
	{
		delete myMonster;
		myMonster = nullptr;
	}

	return 0;
}