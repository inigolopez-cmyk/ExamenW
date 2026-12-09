#include "Enemy.h"

enum state
{
	Chasing,
	Falling,
	Trapped
};

Enemy::Enemy(Vector2 pos, float s) :
	Character(pos, s)
{

}

Enemy::~Enemy()
{
}

