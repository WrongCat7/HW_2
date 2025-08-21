#include "Monster.h"
#include "Player.h"
#include <iostream>
using namespace std;

Monster::Monster(string name)
{
	HP = 10;
	power = 30;
	defence = 10;
	speed = 10;
}

string Monster::getName() { return name; }
int Monster::getHP() { return HP; }
int Monster::getPower() { return power; }
int Monster::getDefence() { return defence; }
int Monster::getSpeed() { return speed; }

void Monster::setName(string name)
{
	name = "괴물이당";
}
bool Monster::setHP(int HP)
{
	if (HP < 1)
	{
		this->HP = 0;
		return 0;
	}
	else
	{
		this->HP = HP;
		return 1;
	}
}
void Monster::setPower(int power)
{

}
void Monster::setDefence(int defence)
{

}
void Monster::setSpeed(int speed)
{

}

void Monster::attack(Player* player)
{
	int Pdp = player->getDefence();
	int dmg = power - Pdp;
	if (dmg < 1)
	{
		dmg = 1;
	}
	cout << "몬스터에게 " << dmg << " 만큼 데미지를 입었습니다.\n";
	int afterHP = player->getHP() - dmg;
	if (afterHP < 0)
	{
		afterHP = 0;
	}
	player->setHP(afterHP);
	bool alive = player->getHP();
	if (alive == 1)
	{
		cout << "현재 플레이어의 남은 체력: " << player -> getHP() << endl;
	}
	else
	{
		cout << "현재 플레이어의 남은 체력: " << player->getHP() << endl;
		cout << "몬스터가 승리하였습니다!";
	}
}