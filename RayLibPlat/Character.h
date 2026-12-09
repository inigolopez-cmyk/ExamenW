#pragma once
#include <iostream>
#include "raylib.h"
#include "Tile.h"
class Character
{
private:

protected:
	Vector2 position;
	Vector2 velocity = { 0, 0 };
	float gravity = .81f;
	const float moveSpeed = 5.0f;
	const float jumpForce = -2;
	float size = 20.0f;

	bool isGrounded = false;
	bool isOnWall = false;
	bool isOnBrick = false;
	bool isInStairs = false;
	bool wasInStairs = false;

	bool isAlive = true;

public:
	Character(Vector2 pos, float s);
	~Character();

	void Update();
	void Draw();
	void Collision(Tile& t);

	void ResetFlags()
	{
		isGrounded = false;
		isOnWall = false;
		isInStairs = false;
		isOnBrick = false;
	};

	float GetSize() { return size; }

	void SetSize(int s) { size = s; }

};

