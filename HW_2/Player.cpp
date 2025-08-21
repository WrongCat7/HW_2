#include "Player.h"
#include "Monster.h"
#include <iostream>
using namespace std;


Player::Player(string nickname)
{
    HP = 50;
    MP = 50;
    accuracy = 50;
    defence = 50;
    level = 1;
    power = 50;
    speed = 50;
}

string Player::getJobName()
{
    return job_name;
}

string Player::getNickname()
{
    return nickname;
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
int Player::getDefence()
{
    return defence;
}
int Player::getAccuracy()
{
    return accuracy;
}
int Player::getSpeed()
{
    return speed;
}

void Player::setNickname(string nickname)
{
}
bool Player::setHP(int HP)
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
bool Player::setMP(int MP)
{
    return 1;
}
void Player::setPower(int power)
{

}

void Player::setDefence(int defence)
{
}

void Player::setAccuracy(int accuracy)
{
}

void Player::setSpeed(int speed)
{
}


void Player::printPlayerStatus() {
    cout << "------------------------------------" << endl;
    cout << "* 현재 능력치" << endl;
    cout << "닉네임: " << nickname << endl;
    cout << "Lv. " << level << endl;
    cout << "HP: " << HP << endl;
    cout << "MP: " << MP << endl;
    cout << "공격력: " << power << endl;
    cout << "방어력: " << defence << endl;
    cout << "정확도: " << accuracy << endl;
    cout << "속도: " << speed << endl;
    cout << "------------------------------------" << endl;
}

