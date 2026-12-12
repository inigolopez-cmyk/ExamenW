#include "Brick.h"

Brick::Brick(float x, float y, float size):
	Tile(x,y,size)
{
	SetType(TileType::Brick);
	isActive = true;
}

Brick::~Brick()
{
}

void Brick::Update(float DT)
{
	if (isActive) return;
	respawnTimer -= DT;
	if (respawnTimer <= 0) isActive = true;
}

void Brick::Draw() const
{
	if (!isActive)
		return;
	DrawRectangle(position.x, position.y, size, size, RED);
}


void Brick::Dig()
{
	if (!isActive) return;
	isActive = false;
	respawnTimer = 120;
}
