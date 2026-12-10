#include "UpdateUI.h"

UpdateUI::UpdateUI()
{
	lifes = 3;
	AddLifes(0);
	score = 0;
	AddScore(0);
}

UpdateUI::~UpdateUI()
{
}

void UpdateUI::AddLifes(int value)
{
	lifes -= value;
	lifesText = "Lifes: " + std::to_string(lifes);
}

void UpdateUI::AddScore(int value)
{
	score += value;
	scoreText = "Score: " + std::to_string(score);
}

void UpdateUI::OpenVictory()
{
}

void UpdateUI::OpenGameOver()
{
}

void UpdateUI::RestartGame()
{
}

void UpdateUI::QuitGame()
{
}

