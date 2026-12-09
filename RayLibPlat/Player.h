#pragma once
#include "Character.h"
#include "Gold.h"

class Player :
    public Character
{
private:

public:
    Player(Vector2 pos, float s);
    ~Player();

    void Update();
    bool CollectGold(Gold& g);
};

