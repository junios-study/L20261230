#pragma once
#include "Vector2D.h"
#include "Actor.h"

class ACharacter : public AActor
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

