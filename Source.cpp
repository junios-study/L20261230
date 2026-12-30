#include <iostream>
#include "Player.h"
#include "Monster.h"
#include <vector> //container, 가변 배열


//name mangling
//Add_1, Add_2
//overload, 재정의
void Add(int A, int B)
{
	std::cout << A + B << std::endl;
}

void Add(float A, float B)
{
	std::cout << A + B << std::endl;
}


class ASlime : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "미끄러져서";
		ACharacter::Move();
	}
};

class ABoar : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "달려서";
		ACharacter::Move();
	}
};

class AGoblin : public AMonster
{
public:
	virtual void Move() override
	{
		std::cout << "걸어서";
		ACharacter::Move();
	}
};

//실행 될때 마다.
//총 몬스터 숫자는 10마리고 비율은 임의로 바뀌어 생성되게 해주세요.

int main()
{
	int SlimesCount = 5;
	int BoarsCount = 2;
	int GoblinsCount = 10;

	//다형성
	//부모 클래스 포인터 변수에 자식 인스턴스를 넣고 싶어요.
	//가변 배열, DataStructure, STL
	//ACharacter* Characters[18];
	std::vector<ACharacter*> Characters;

	Characters.push_back(new APlayer());
	for (int i = 0; i < SlimesCount; ++i)
	{
		Characters.push_back(new ASlime());
	}
	for (int i = 0; i < BoarsCount; ++i)
	{
		Characters.push_back(new ABoar());
	}
	for (int i = 0; i < GoblinsCount; ++i)
	{
		Characters.push_back(new AGoblin());
	}

	//모든 캐릭터가 이동한다.
	//반복문 하나라 다하고 싶어요.
	for (int i = 0; i < Characters.size(); ++i)
	{
		Characters[i]->Move();
	}






	return 0;
}
