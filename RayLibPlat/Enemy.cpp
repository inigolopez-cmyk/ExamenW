#include "Enemy.h"



Enemy::Enemy(Vector2 pos, float s) :
	Character(pos, s)
{
    EnemyState state = EnemyState::Chasing;
}

Enemy::~Enemy()
{
}

void Enemy::Update(Vector2 target, float nearestStairX, float dt)
{
    EnemyState state = EnemyState::Chasing;;

    velocity.x = 0;

    switch (state)
    {
    case EnemyState::Chasing:
        break;
    case EnemyState::Falling:
        break;
    case EnemyState::Trapped:
        break;
    }

    position.x += velocity.x;
    position.y += velocity.y;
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

