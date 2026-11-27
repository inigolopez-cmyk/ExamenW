#include <iostream>
#include "Game.h"
#include <vector>
#include "Tile.h"

int main()
{
	Game game;
	game.InitGame();


	while (!game.IsPlaying())
	{
		game.Update();
		game.Draw();
	}
	CloseWindow();
}


/*
winget install --id Git.Git -e --source winget
git clone https://github.com/Microsoft/vcpkg.git
cd vcpkg
bootstrap-vcpkg.bat
vcpkg integrate install
vcpkg install raylib
*/