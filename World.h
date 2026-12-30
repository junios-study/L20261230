#pragma once
//World has a Actor;
//World has a Player
//Woprld has a Monster;

#include "Player.h"
#include "Monster.h"
class UWorld
{
public:
	APlayer* Player;
	int PlayerCount;
	AMonster* Monster;
	int MonsterCount;

	//int, bool, char, float,
};

