#include "UpdateUI.h"

UpdateUI::UpdateUI()
{
	score = 0;
	AddScore(0);
}

UpdateUI::~UpdateUI()
{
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

