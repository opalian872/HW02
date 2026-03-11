#pragma once
#include <string>

using namespace std;

class Player
{
public:
	Player(std::string inputName); // 생성자
	virtual ~Player();
	virtual void attack() = 0;
	void printPlayerStatus();
	virtual void setJobName() = 0;

	std::string getJobName();
	std::string getNickname();
	int getLevel();
	int getHP();
	int getMP();
	int getPower();
	int getDefense();
	int getAccuracy();
	int getSpeed();

	void setNickname(std::string a);
	void setLevel(int a);
	void setHP(int a);
	void setMP(int a);
	void setPower(int a);
	void setDefense(int a);
	void setAccuracy(int a);
	void setSpeed(int a);
//private: 는 자손클래스들이 많으므로 사용하면 안됨

protected:
	std::string jobName;
	std::string nickname;
	int level;
	int HP;
	int MP;
	int power;
	int defense;
	int accuracy;
	int speed;

};

