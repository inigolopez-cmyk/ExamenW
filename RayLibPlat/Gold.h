#pragma once
#include <raylib.h>
class Gold
{
private:
	Vector2 position;
	float size; // No puedo enfatizar lo importante que es este float
	Rectangle goldCollider;
	bool isActive = true;


public:
	Gold(float x, float y, float size);
	~Gold();

	void Draw();
	void Update();

	// Funciones de gold cuya lógica se reutiliza para los Enemy
	Rectangle GetGoldCollider();
	bool GetIsActive();
	void SetIsActive(bool value);
};
