#pragma once
#include <iostream>
#include <string>
#include "raylib.h"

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

	int GetLifes() { return lifes;  }
	const char* GetLifesText() const { return lifesText.c_str(); } 
	int GetScore() { return score;  }
	const char* GetScoreText() const { return scoreText.c_str(); }
};

