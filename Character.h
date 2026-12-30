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
	//자식에서 재정의 할수도 있으니,  vfptr 가르켜라
	virtual void Move();
	void Attack();
	void Battle();
	void Defence();
};

