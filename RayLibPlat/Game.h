/* NOTAS
Hay un bug en el cual el enemigo luego al runear, las collisions
se apagan. A veces pasa a veces no
:(
*/

#pragma once
#include <raylib.h>
#include <vector>
// TILES
// Clase Padre
#include "Tile.h"
// Hijos
#include "Brick.h"
#include "Wall.h"
#include "Stair.h"
// CHARACTERS
// Clase Padre
#include "Character.h"
// Hijos
#include "Player.h"
#include "Enemy.h"
// INTERACTUABLES
#include "Gold.h"
//UI
#include "UpdateUI.h"

class Game
{
private:
	bool playing = false;
	int hitCooldown = 0; // Frames de invulnerabilidad
	const int screenWidth = 800;
	const int screenHeight = 600;
	Vector2 playerPos;
	float cSize = 25.0f; // cSize similar al tamaño de las Tiles para que el map y los characters sean de tamaños idénticos y no hayan errores con las collisions
	// Apuntador del player
	Player* player; 
	// Se usa std::vector<*> porque son entidades que tienen colliders y resulta más sencillo trabajarlas con este tipo de variables 
	std::vector<Tile*> map;
	std::vector<Gold*> coins;
	std::vector<Enemy*> enemies;

	// Para que los "Panels" de victoria sirvan
	UpdateUI UI;
	// Lo que define los estados de juego y las diferentes "Scenes"
	bool runGame = false;

public:
	Game();
	~Game();

	void InitGame();
	void Update();
	void Draw();
	bool IsPlaying() { return WindowShouldClose(); }
};

