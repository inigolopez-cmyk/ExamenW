#pragma once
#include "Character.h"

class Enemy :
    public Character
{
private:
    Rectangle enemyCollider;
    bool isActive = false; // Creo que debería ir en el Character
    int direction = 1; // Sin esto el enemigo se rompe porque no tiene para donde moverse

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();
    
    void Draw();
    void Update();

    // Estas funciones están en gold, pero como al final se optó por usar un std::vector<*>, se va a emular la lógica de los tiles y del oro. Lo encontré más fácil de programar que usar un Enemy* enemy
    Rectangle GetEnemyCollider();
    bool GetIsActive();
    void SetIsActive(bool value);
};
