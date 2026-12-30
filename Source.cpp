#include <iostream>
#include "Player.h"
#include "Monster.h"


//name mangling
//Add_1, Add_2
//overload, ¿Á¡§¿«
void Add(int A, int B)
{
	std::cout << A + B << std::endl;
}

void Add(float A, float B)
{
	std::cout << A + B << std::endl;
}


int main()
{
	APlayer Player;
	AMonster Monster;

	Player.Move();
	Monster.Move();

	//Add_2
	Add(1.3f, 2.4f);

	std::cout << Player;

	return 0;
}
