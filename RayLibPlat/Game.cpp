#include "Game.h"
#include "Tile.h"
#include "Character.h"

Game::Game()
{
    cSize = 20.0; // El tamaño de todas las clases con colliders. Los mayores problemas derivaron de tamaños desiguales
    InitWindow(screenWidth, screenHeight, "Plat");
    SetTargetFPS(30);
    player = new Player({ 50,100 }, cSize);
}

Game::~Game()
{
}

void Game::InitGame()
{
    playerPos = { (float)screenWidth / 2,(float)screenWidth / 2 };

    //Tiles
    for (int i = 0; i < 50; i++)
    {
        map.push_back(new Wall(i * cSize, 0, cSize));
        map.push_back(new Wall(i * cSize, 420, cSize));
        map.push_back(new Wall(780, i * cSize, cSize));
        map.push_back(new Wall(0, i * cSize, cSize));


        map.push_back(new Stair(200, i * 9, cSize));
        map.push_back(new Stair(400, i * 5, cSize));

        map.push_back(new Brick(i * cSize, 400, cSize));
        map.push_back(new Brick(i * cSize, 440, cSize));

        map.push_back(new Stair(200, i * 9, cSize));
    }

    // GOLD
    coins.push_back(new Gold(400, 380, cSize));
    coins.push_back(new Gold(500, 380, cSize));
    coins.push_back(new Gold(720, 380, cSize));

    // ENEMIES
    enemies.push_back(new Enemy({700, 380}, cSize));
}

void Game::Update()
{

    if (runGame == true)
    {
        player->Update();
    }
    for (auto e : enemies) e->Update();

    player->ResetFlags();
    for (auto e : enemies) e->ResetFlags();

    if (IsKeyPressed(KEY_SPACE)) // Desactiva la pantalla de inicio
        runGame = true;
}

void Game::Draw()
{
    // Creo que tal vez un switch sería mejor, me di cuenta muy tarde; F

    if (runGame == true)
    {

        ClearBackground(DARKBLUE);

        if (hitCooldown == 0 || (hitCooldown / 4) % 2 == 0)
            player->Draw(); // Efecto de parpadeo al recibir daño

        for (auto i : map) // Auto checa que tipo de variable es y la guarda
        {
            i->Update(GetFrameTime()); // Para que funcionen Dig()

            player->Collision(*i);
            for (auto e : enemies) e->Collision(*i);

            if (i->GetType() == TileType::Brick && player->IsDiggingAt(*i)) // Llamar Dig()
                static_cast<Brick*>(i)->Dig();

            i->Draw();
        }

        if (hitCooldown > 0) // El timer que se activa al recibir daño
            hitCooldown--;


        for (auto temp : coins) // Collision con las coins
        {
            temp->Draw();
            if (player->CollectGold(*temp))
            {
                temp->SetIsActive(false);
                UI.AddScore(10);
            }
        }

        for (auto temp : enemies) // Collision con los enemies
        {
            temp->Draw();
            if (hitCooldown == 0 && player->CollidesWithEnemy(*temp))
            {
                UI.AddLifes(1);
                hitCooldown = 60; 
            }
        }

        // UI
        DrawText(UI.GetLifesText(), 20, 20, 30, BLACK);
        DrawText(UI.GetScoreText(), 650, 20, 30, BLACK);
        
        // Condicional que rompe el runGame == True
        if (UI.GetLifes() <= 0 || UI.GetScore() >= 30) // Esto es muy burdo un for each coins in map sería mejor
        {
            runGame = false;
        }
    }
    else if (UI.GetLifes() <= 0) // Pantalla de derrota
    {
        ClearBackground(BLACK);
        DrawText("GAME OVER", 40, 40, 40, RED);
    }
    else if (UI.GetScore() >= 30) // Pantalla de victoria
    {
        ClearBackground(BLACK);
        DrawText("VICTORY", 40, 40, 40, YELLOW);
    }
    else // Main Menu la escena por "default", por eso está BeginDrawing()
    {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("LOAD RUNNER", 250, 300, 25, WHITE);

        DrawText("PRESS SPACE TO START", 250, 400, 20, WHITE);
    }

    EndDrawing(); // Sin esto todo se rompe.
}