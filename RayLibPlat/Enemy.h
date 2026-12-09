#pragma once
#include "Character.h"
class Enemy :
    public Character
{
private:
    bool isOnWall;
    bool isInStairs;
    bool isOnBrick;
    bool isAlive;

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();

    void Update();
};

