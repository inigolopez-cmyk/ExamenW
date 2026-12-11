#pragma once
#include "Tile.h"
class Brick :
    public Tile
{
private:
    
    bool isActive;

public:
    Brick(float x, float y, float size);
    ~Brick();

    void Draw()const override;

    Rectangle GetBrickCollider();
    bool GetIsActive();
    void SetIsActive(bool value);

    void Dig();
};

