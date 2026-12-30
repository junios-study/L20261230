#include <iostream>
#include "Player.h"
#include "Monster.h"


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

int main()
{
	int SlimesCount = 5;
	int BoarsCount = 2;
	int GoblinsCount = 10;

	//가변 배열, DataStructure, STL
	ACharacter* Characters[18];

	Characters[0] = new APlayer();
	for (int i = 1; i < 1 + SlimesCount; ++i)
	{
		Characters[i] = new ASlime();
	}
	for (int i = 1 + SlimesCount; i < 1 + SlimesCount + BoarsCount; ++i)
	{
		Characters[i] = new ABoar();
	}
	for (int i = 1 + SlimesCount + BoarsCount; i < 1 + SlimesCount + BoarsCount + GoblinsCount; ++i)
	{
		Characters[i] = new AGoblin();
	}

	for (int i = 0; i < 1 + SlimesCount + BoarsCount + GoblinsCount; ++i)
	{
		Characters[i]->Move();
	}






	return 0;
}
