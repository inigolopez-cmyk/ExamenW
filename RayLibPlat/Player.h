#pragma once
#include "Character.h"
#include "Enemy.h"
#include "Gold.h"
#include "UpdateUI.h"

class Player :
    public Character
{
private:

public:
    Player(Vector2 pos, float s);
    ~Player();
    
    void Update();
    bool CollectGold(Gold& g);
    bool CollidesWithEnemy(Enemy& e);

    bool IsDiggingAt(Tile& t);
};

