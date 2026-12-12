#include "Player.h"

Player::Player(Vector2 pos, float s) :
	Character(pos, s)
{

}

Player::~Player()
{

}

void Player::Update()
{
	velocity.x = 0;

	//En player
	if (isGrounded || isInStairs)
	{
		if (IsKeyDown(KEY_LEFT) || IsKeyDown(KEY_A)) velocity.x -= moveSpeed;
		if (IsKeyDown(KEY_RIGHT) || IsKeyDown(KEY_D)) velocity.x += moveSpeed;
	}

	if (isInStairs)
	{
		velocity.y = 0;
		if (IsKeyDown(KEY_UP) || IsKeyDown(KEY_W)) velocity.y = -moveSpeed;
		if (IsKeyDown(KEY_DOWN) || IsKeyDown(KEY_S)) velocity.y = moveSpeed;
	}
	else
	{
		velocity.y += gravity;
	}

	position.y += velocity.y;
	position.x += velocity.x;
}

bool Player::CollectGold(Gold& g)
{
	Rectangle player = { position.x, position.y, size, size };
	if (g.GetIsActive())
	{
		if (CheckCollisionRecs(player, g.GetGoldCollider()))
			return true;
	}
	else
		return false;
}

bool Player::CollidesWithEnemy(Enemy& e)
{
	Rectangle player = { position.x, position.y, size, size };
	if (e.GetIsActive())
	{
		if (CheckCollisionRecs(player, e.GetEnemyCollider()))
			return true;
	}
	else
		return false;
}

bool Player::IsDiggingAt(Tile& t)
{
	int dir = 0;
	if (IsKeyPressed(KEY_Z)) dir = -1;
	else if (IsKeyPressed(KEY_X)) dir = 1;
	if (dir == 0) return false;

	Vector2 target = {
		position.x + size / 2 + dir * size,   // una casilla al lado
		position.y + size + size / 2          // la fila de abajo
	};
	return CheckCollisionPointRec(target, t.GetBoxCollider());
}
