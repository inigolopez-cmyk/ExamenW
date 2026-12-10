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

    EnemyState state = EnemyState::Chasing;;

    Rectangle enemyCollider;
    bool isActive = false;

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();

    void Update(Vector2 target, float nearestStairX, float dt);
    Rectangle GetEnemyCollider();
    bool GetIsActive();
    void SetIsActive(bool value);
    float NearestStairX(Vector2 from);

};
