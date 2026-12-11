#pragma once
#include <iostream>
#include <string>
#include "raylib.h"

class UpdateUI
{
private:
	int lifes;
	std::string lifesText;

	int score;
	std::string scoreText;

public:
	UpdateUI();
	~UpdateUI();

	void AddLifes(int value);
	void AddScore(int value);

	int GetLifes() { return lifes;  }
	const char* GetLifesText() const { return lifesText.c_str(); } 
	int GetScore() { return score;  }
	const char* GetScoreText() const { return scoreText.c_str(); }
};

