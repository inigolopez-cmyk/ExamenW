#pragma once
#include "Character.h"
#include "Gold.h"

class Player :
    public Character
{
private:

    int score = 0;

public:
    Player(Vector2 pos, float s);
    ~Player();

    void Update();
    bool CollectGold(Gold& g);
};

