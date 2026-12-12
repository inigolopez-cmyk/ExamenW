#pragma once
#include "Tile.h"
class Brick :
    public Tile
{
private:
    int respawnTimer = 0;

public:
    Brick(float x, float y, float size);
    ~Brick();

    void Update(float DT) override;
    void Draw()const override;

    void Dig();
};

