#pragma once
#include "Character.h"

class Enemy :
    public Character
{
private:
    Rectangle enemyCollider;
    bool isActive = false;

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();

    void Update(Vector2 target, float nearestStairX, float dt);
    Rectangle GetEnemyCollider();
    bool GetIsActive();
    void SetIsActive(bool value);

    //void move();
};
