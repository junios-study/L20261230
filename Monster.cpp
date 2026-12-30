#include "Monster.h"
#include <iostream>

void AMonster::Move()
{
	std::cout << "몬스터가";

	//ACharacter::Move();
	__super::Move();
}
