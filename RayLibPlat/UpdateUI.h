#pragma once
#include <iostream>
#include <string>
#include "raylib.h"
#include "player.h"

class UpdateUI
{
private:
	int score;
	std::string scoreText;

	int lifes;
	std::string lifesText;

public:
	UpdateUI();
	~UpdateUI();

	void AddLifes(int value);
	void AddScore(int value);

	void OpenVictory();
	void OpenGameOver();
	void RestartGame();
	void QuitGame();

	const char* GetLifesText() const { return lifesText.c_str(); }
	const char* GetScoreText() const { return scoreText.c_str(); }
};

