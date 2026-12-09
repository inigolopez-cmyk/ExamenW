#include "Enemy.h"



Enemy::Enemy(Vector2 pos, float s) :
	Character(pos, s)
{

}

Enemy::~Enemy()
{
}

void Enemy::Update()
{

}

Rectangle Enemy::GetEnemyCollider()
{
	return Rectangle();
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

