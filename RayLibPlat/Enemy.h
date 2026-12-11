#pragma once
#include "Character.h"

class Enemy :
    public Character
{
private:
    Rectangle enemyCollider;
    bool isActive = false;
    int direction = 1;

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();
    
    void Draw();
    void Update();
    Rectangle GetEnemyCollider();
    bool GetIsActive();
    void SetIsActive(bool value);
};
