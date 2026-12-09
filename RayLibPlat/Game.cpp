#include "Game.h"
#include "Tile.h"
#include "Character.h"

Game::Game()
{
    InitWindow(screenWidth, screenHeight, "Plat");
    SetTargetFPS(30);
    player = new Player({ 50,100 }, 20);
    enemy1 = new Enemy({ 50, 100 }, 20);
}

Game::~Game()
{
}

void Game::InitGame()
{
    playerPos = { (float)screenWidth / 2,(float)screenWidth / 2 };
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Brick(i * 20, 425, 25));
    }

    //DOWN-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(i * 20, 575, 25));
    }

    //UP-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(i * 20, 0, 25));
    }

    //LEFT-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(775, i * 25, 25));
    }

    //RIGHT-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(0, i * 25, 25));
    }

    //Stair
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Stair(200, i * 9, 50));
    }

    //Gold
    coins.push_back(new Gold(400, 475, 25));
    coins.push_back(new Gold(500, 475, 25));
    coins.push_back(new Gold(775, 475, 25));

}

void Game::Update()
{
    if (runGame == true)
        player->Update();

    player->ResetFlags();

    if (IsKeyPressed(KEY_SPACE))
        runGame = true;
}

void Game::Draw()
{

    if (runGame == true)
    {

        ClearBackground(DARKBLUE);

        DrawText("Ball Moving", 10, 10, 25, BLACK);

        player->Draw();
        enemy1->Draw();



        for (auto i : map) //auto checa que tipo de variable es y la guarda
        {
            player->Collision(*i);
            i->Draw();
        }

        for (auto temp : coins)
        {
            temp->Draw();
            if (player->CollectGold(*temp))
            {
                temp->SetIsActive(false);
                //AddPoints();
            }
        }
    }
    else
    {
        BeginDrawing();
        ClearBackground(DARKBLUE);
        DrawText("LOAD RUNNER", 350, 300, 25, BLACK);

        DrawText("PRESS SPACE TO START", 300, 400, 20, BLACK);
    }

    EndDrawing();
}