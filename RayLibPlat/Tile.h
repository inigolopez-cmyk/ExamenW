#pragma once
#include "raylib.h"
enum class TileType {
	Brick, //0 El interesante es el unico que tiene variable 
	Wall, //1 
	Stair, //2
	// Wall y Stair en su clase son casi la misma cosa
};

class Tile
{
private:

protected:
	TileType type;
	Vector2 position;
	float size;
	bool isActive = true;
	Rectangle boxCollider;
	void SetType(TileType t) { type = t; }
	
public:
	Tile(float x, float y, float size);
	virtual ~Tile();

	virtual void Update(float DT); // Virtual para el Brick que es el único hijo que cambia
	virtual void Draw() const = 0; // Virtual ara que todos los hijos tengan colores distintos

	TileType GetType() { return type; }
	void SetIsActive(bool active) { isActive = active; }
	bool GetIsActive() { return isActive; }
	Vector2 GetPosition();
	Rectangle GetBoxCollider();
};

