#include <iostream>
#include <string>
#include "Player.h"
#include "Warrior.h"
#include "Magician.h"
#include "Thief.h"
#include "Archer.h"


int main()
{
	std::string jobs[] = { "Warrior", "Magician", "Thief", "Archer" };
	Player* myPlayer = nullptr;
	std::string nickname;
	int selectMenu;
	bool selectPending = true; //직업 선택될 때까지 무한루프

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
	myPlayer->attack();

	if (myPlayer != nullptr)
	{
		delete myPlayer;
		myPlayer = nullptr;
	}

	return 0;
}