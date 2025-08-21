#include "Magician.h"
#include "Monster.h"
#include <iostream>
using namespace std;

Magician::Magician(string nickname) : Player(nickname)
{
	job_name = "마법사";
	cout << "* 마법사로 전직하셨습니다." << endl;
	MP = 80;
}
void Magician::attack()
{
	cout << "마법을 쓴다" << endl;
}
void Magician::attack(Monster* monster) {
	int dmg = power - monster->getDefence();
	if (dmg < 1)
	{
		dmg = 1;
	}
	cout << "몬스터에게 " << dmg << " 만큼 데미지를 입혔습니다.\n";
	int afterHP = monster->getHP() - dmg;
	if (afterHP < 0)
	{
		afterHP = 0;
	}
	monster->setHP(afterHP);
	bool alive = monster->getHP();
	if (alive == 1)
	{
		cout << "현재 몬스터의 남은 체력: " << monster->getHP() << endl;
	}
	else
	{
		cout << "현재 몬스터의 남은 체력: " << monster->getHP() << endl;
		cout << "당신이 승리하였습니다!";
	}
	// 플레이어의 공격력-몬스터의 방어력을 계산하여 데미지로 정의합니다.
		// 계산된 데미지가 0 이하일 경우, 데미지를 1로 정의합니다.

		// 공격 문장을 출력합니다.
		// - 전사, 마법사: 계산된 데미지로 1회 공격
		// - 궁수: 계산된 데미지/3으로 3회 공격 (소수점 생략)
		// - 도적: 계산된 데미지/5으로 5회 공격 (소수점 생략)
		// - 궁수와 도적의 경우, 3과 5로 나눈 결과가 0이라면 1로 정의합니다.
		// ex) * 슬라임에게 화살로 3의 피해를 입혔다! 3번 출력

		// setHP를 호출하여 몬스터의 HP-데미지를 계산한 값을 매개변수로 전달합니다.
		// 리턴된 생존 여부를 기준으로 분기문이 실행됩니다.
		// 생존했을 경우 몬스터의 남은 HP 출력
		// 생존하지 못했을 경우 몬스터의 남은 HP와 플레이어의 승리 문구 출력
}