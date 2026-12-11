#include "Brick.h"

Brick::Brick(float x, float y, float size):
	Tile(x,y,size)
{
	SetType(TileType::Brick);
}

Brick::~Brick()
{
}

void Brick::Draw() const
{
	DrawRectangle(position.x, position.y, size, size, RED);
}

Rectangle Brick::GetBrickCollider()
{
	return Rectangle();
}

bool Brick::GetIsActive()
{
	return isActive;
}

void Brick::SetIsActive(bool value)
{
	this->isActive = value;
}

void Brick::Dig()
{
	isActive = false;
}
