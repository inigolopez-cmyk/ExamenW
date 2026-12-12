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
	float size = 25.0f; // size similar al tamaño de las Tiles para que el map y los characters sean de tamaños idénticos y no hayan errores con las collisions

	// bools importantes para que los hijos tengan interacciones diferentes con los distimpos tipos de Tiles
	bool isGrounded = false;
	bool isOnWall = false;
	bool isOnBrick = false;
	bool isInStairs = false;

	// Es más que nada para el player
	bool isAlive = true;

public:
	Character(Vector2 pos, float s);
	~Character();

	void Update();
	void Draw();
	void Collision(Tile& t); // Es para cavar los Bricks y el jugador pueda desactivar colisiones con KEY.X (Brick derecho) y KEY:Z (Brick izquierdo)
	
	Vector2 GetPosition() const { return position; }

	void ResetFlags() // Función importante que resetea los estados por frame (se llama en el update del Game) para que no haya cambios de estados poco deseados
	{
		isGrounded = false;
		isOnWall = false;
		isInStairs = false;
		isOnBrick = false;
	};

};

