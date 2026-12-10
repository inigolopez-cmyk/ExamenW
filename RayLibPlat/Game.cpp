#include "Game.h"
#include "Tile.h"
#include "Character.h"

Game::Game()
{
    hSize = 20.0;
    InitWindow(screenWidth, screenHeight, "Plat");
    SetTargetFPS(30);
    player = new Player({ 50,100 }, hSize);
    //enemy1 = new Enemy({ 200, 100 }, hSize);
}

Game::~Game()
{
}

void Game::InitGame()
{
    playerPos = { (float)screenWidth / 2,(float)screenWidth / 2 };
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Brick(i * 20, 425, hSize));
    }

    //DOWN-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(i * 20, 575, hSize));
    }

    //UP-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(i * 20, 0, hSize));
    }

    //LEFT-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(775, i * 25, vSize));
    }

    //RIGHT-WALL
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(0, i * 25, vSize));
    }

    //Stair
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Stair(200, i * 9, hSize));
    }

    //Gold
    coins.push_back(new Gold(400, 405, hSize));
    coins.push_back(new Gold(500, 405, hSize));
    coins.push_back(new Gold(700, 405, hSize));

    enemies.push_back(new Enemy({700, 405}, hSize));
}

void Game::Update()
{
    if (runGame == true)
    {
        player->Update();
    }


    player->ResetFlags();
    //enemy1->ResetFlags();

    if (IsKeyPressed(KEY_SPACE))
        runGame = true;
}

void Game::Draw()
{

    if (runGame == true)
    {

        ClearBackground(DARKBLUE);

        player->Draw();
        //enemy1->Draw();


        for (auto i : map) //auto checa que tipo de variable es y la guarda
        {
            player->Collision(*i);
            //enemy1->Collision(*i);
            i->Draw();
        }

        for (auto temp : coins)
        {
            temp->Draw();
            if (player->CollectGold(*temp))
            {
                temp->SetIsActive(false);
                UI.AddScore(10);
            }
        }

        for (auto temp : enemies)
        {
            temp->Draw();
            if (player->CollidesWithEnemy(*temp))
            {
                temp->SetIsActive(true);
                UI.AddLifes(1);
            }
        }

        DrawText(UI.GetLifesText(), 20, 20, 30, BLACK);
        DrawText(UI.GetScoreText(), 650, 20, 30, BLACK);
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