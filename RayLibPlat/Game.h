//GAMEMANAGER
#pragma once
#include <raylib.h>
#include <vector>
//Tiles
#include "Tile.h"
#include "Brick.h"
#include "Wall.h"
#include "Stair.h"
//Characters
#include "Character.h"
#include "Player.h"
#include "Enemy.h"
//Interactables
#include "Gold.h"
//UI
#include "UpdateUI.h"

class Game
{
private:
	bool playing = false;
	int hitCooldown = 0;
	const int screenWidth = 800;
	const int screenHeight = 600;
	Vector2 playerPos;
	Player* player;
	std::vector<Tile*> map;
	std::vector<Gold*> coins;
	std::vector<Enemy*> enemies;

	UpdateUI UI;

	float hSize = 20.0f;
	float vSize = 25.0f;

	bool runGame = false;
public:
	Game();
	~Game();

	void InitGame();
	void Update();
	void Draw();
	bool IsPlaying() { return WindowShouldClose(); }
};

