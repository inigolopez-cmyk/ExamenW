#include "Enemy.h"



Enemy::Enemy(Vector2 pos, float s) :
	Character(pos, s)
{
	isActive = true;
}

Enemy::~Enemy()
{
}

void Enemy::Update(Vector2 target, float nearestStairX, float dt)
{
	isActive = true;
    if (isGrounded || isInStairs)
	{
		if (velocity.x > 0)  velocity.x -= moveSpeed;
		if (velocity.x < 0)  velocity.x += moveSpeed;
	}

	if (isInStairs)
	{
		velocity.y = 0;
		if (velocity.y > 0)  velocity.y = -moveSpeed;
		if (velocity.y > 0)  velocity.y = moveSpeed;
	}
	else
	{
		velocity.y += gravity;
	}

	position.y += velocity.y;
	position.x += velocity.x;
}

Rectangle Enemy::GetEnemyCollider()
{
	return enemyCollider;
}

bool Enemy::GetIsActive()
{
	return isActive;
}

void Enemy::SetIsActive(bool value)
{
	this->isActive = value;
}
