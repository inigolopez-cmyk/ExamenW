#pragma once
#include "Character.h"
class Enemy :
    public Character
{
private:
    enum state
    {
        Chasing,
        Falling,
        Trapped
    };

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();

    void Update();
};

