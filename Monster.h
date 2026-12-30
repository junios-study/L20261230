#pragma once
#include "Vector2D.h"
#include "Character.h"

class AMonster : public ACharacter
{
public:
	virtual void Move() override;
};

