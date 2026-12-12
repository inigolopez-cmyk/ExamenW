#include "Character.h"

Character::Character(Vector2 pos, float s): 
	position(pos),size(s) // = this-> pos; this size;
{
}

Character::~Character()
{
}

void Character::Update()
{
	// Similar a la reset flags no se si sea redundante pero no quiero que crashee
	isGrounded = false;
	isOnBrick = false;
	isOnWall = false;
	isInStairs = false;

	// El movimiento básico de los characters
	velocity.y += gravity;

	position.y += velocity.y;
	position.x += velocity.x;
}

void Character::Draw()
{
	DrawRectangle(position.x, position.y, size, size, BLUE);
}

void Character::Collision(Tile& t)
{
	Rectangle player = { position.x,position.y,size,size };
	
	switch (t.GetType())
	{
	case TileType::Brick:
		if (t.GetIsActive())
		{
			if (CheckCollisionRecs(player, t.GetBoxCollider()))
			{
				position.y = t.GetPosition().y - size;
				velocity.y = 0;
				isGrounded = true;
				isOnBrick = true;
				//Se llaman los bools al final de cada condicional
			}
		}
		else
			return;
		break;
	case TileType::Wall:
		if (!t.GetIsActive()) break;
		if (CheckCollisionRecs(player, t.GetBoxCollider()))
		{
			Rectangle wall = t.GetBoxCollider();
			Rectangle o = GetCollisionRec(player, wall); // el área solapada

			if (o.width < o.height) // choque lateral: solo X
			{
				if (velocity.x > 0)      
					position.x = wall.x - size;

				else if (velocity.x < 0) 
					position.x = wall.x + wall.width;

				velocity.x = 0;
			}
			else // choque vertical: solo Y
			{
				if (velocity.y > 0)
				{
					position.y = wall.y - size;
					isGrounded = true;
				}

				else if (velocity.y < 0)
					position.y = wall.y + wall.height;   

				velocity.y = 0;
			}
			isOnWall = true;
			//Se llaman los bools al final de cada condicional
		}
		break;
	case TileType::Stair:
		if (t.GetIsActive())
		{
			if (CheckCollisionRecs(player, t.GetBoxCollider()))
			{
				isInStairs = true;
				//Se llaman los bools al final de cada condicional
			}
		}
		break;
	}


}
