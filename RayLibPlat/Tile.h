#pragma once
#include "raylib.h"
enum class TileType {
	Brick, //0
	Wall, //1
	Stair, //2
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
	float timer;
	void SetType(TileType t) { type = t; }
	
public:
	Tile(float x, float y, float size);
	virtual ~Tile();

	virtual void Update(float DT);
	virtual void Draw() const = 0;

	TileType GetType() { return type; }
	void SetIsActive(bool active) { isActive = active; }
	bool GetIsActive() { return isActive; }
	Vector2 GetPosition();
	Rectangle GetBoxCollider();
};

