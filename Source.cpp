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


class ASlime : AMonster
{
public:
	void Move()
	{
		std::cout << "미끄러져서";
		ACharacter::Move();
	}
};

class ABoar : AMonster
{
public:
	void Move()
	{
		std::cout << "달려서";
		ACharacter::Move();
	}
};

class AGoblin : AMonster
{
public:
	void Move()
	{
		std::cout << "걸어서";
		ACharacter::Move();
	}
};


int main()
{
	APlayer* Player;
	AMonster* Monsters;

	ASlime* Slimes;
	int SlimesCount = 5;
	ABoar* Boars;
	int BoarsCount = 2;
	AGoblin* Goblins;
	int GoblinsCount = 10;

	Slimes = new ASlime[SlimesCount];
	Boars = new ABoar[BoarsCount];
	Goblins = new AGoblin[GoblinsCount];



	Player = new APlayer;
	Monsters = new AMonster[3];
	int MonstersCount = 3;

	for (int i = 0; i < 1; ++i)
	{
		Player->Move();
	}
	//for (int i = 0; i < MonstersCount; ++i)
	//{
	//	Monsters[i].Move();
	//}

	for (int i = 0; i < SlimesCount; ++i)
	{
		Slimes[i].Move();
	}

	for (int i = 0; i < BoarsCount; ++i)
	{
		Boars[i].Move();
	}

	for (int i = 0; i < GoblinsCount; ++i)
	{
		Goblins[i].Move();
	}

	delete Player;
	Player = nullptr;
	delete[] Monsters;
	Monsters = nullptr;

	delete[] Goblins;
	Goblins = nullptr;
	delete[] Slimes;
	Slimes = nullptr;
	delete[] Boars;
	Boars = nullptr;


	return 0;
}
