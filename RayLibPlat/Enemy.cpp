#include "Enemy.h"



Enemy::Enemy(Vector2 pos, float s) :
	Character(pos, s)
{
	isActive = true;
}

Enemy::~Enemy()
{
}

void Enemy::Draw()
{
	DrawRectangle(position.x, position.y, size, size, RED);
}

void Enemy::Update()
{
	// Es lo mismo que el player en escencia sólo necesito que interactue con el entorno 

	if (isOnWall) direction *= -1; // Flipea al enemigo, con ayuda de los poderosos booleanos

	velocity.x = 0;

	if (isGrounded || isInStairs)
	{
		velocity.x = moveSpeed * direction;
	}

	if (isInStairs)
	{
		velocity.y = 0;
	}
	else
	{
		velocity.y += gravity;
	}

	position.y += velocity.y;
	position.x += velocity.x;

	enemyCollider = { position.x, position.y, size, size }; // Y también hay que actualizar el collider, si no se va al vacío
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
