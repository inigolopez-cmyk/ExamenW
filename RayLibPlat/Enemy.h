#pragma once
#include "Character.h"
class Enemy :
    public Character
{
private:

public:
    Enemy(Vector2 pos, float s);
    ~Enemy();

    void Update();
};

