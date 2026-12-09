#pragma once
#include "Character.h"

class Enemy :
    public Character
{
private:
    enum class EnemyState
    {
        Chasing,
        Falling,
        Trapped
    };

    Rectangle enemyCollider;
    bool isActive = false;

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();

    void Update();
    Rectangle GetEnemyCollider();
    bool GetIsActive();
    void SetIsActive(bool value);
};

