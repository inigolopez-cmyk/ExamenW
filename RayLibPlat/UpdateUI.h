#pragma once
#include <iostream>
#include <string> // Uso esta librearia porque necesito a to_string para convertir los int en string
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
	
	// Getters para llamarlos en Game
	// Nota Para el texto uso const char y c._str() porque los textos de raylib son const char*.
	int GetLifes() { return lifes;  }
	const char* GetLifesText() const { return lifesText.c_str(); } 

	int GetScore() { return score;  }
	const char* GetScoreText() const { return scoreText.c_str(); }
};

