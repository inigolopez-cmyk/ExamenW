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

public:
	UpdateUI();
	~UpdateUI();

	void AddScore(int value);

	void OpenVictory();
	void OpenGameOver();
	void RestartGame();
	void QuitGame();

	const char* GetScoreText() const { return scoreText.c_str(); }
};

