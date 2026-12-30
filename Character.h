#pragma once
#include "Vector2D.h"

class ACharacter
{
public:
	FVector2D Location;

	char Shape;

	//member variable
	//property
	float AttakcPower;
	float HP;
	float DefencePower;

	//member function
	//method
	void Move();
	void Attack();
	void Battle();
	void Defence();
};

