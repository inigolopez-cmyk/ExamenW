#include "UpdateUI.h"

UpdateUI::UpdateUI()
{
	lifes = 3; // Vidas iniciales
	AddLifes(0); // Hace que al inicar las vidas sean igual a 0

	score = 0; // Puntaje inicial
	AddScore(0); // Hace que al inicar las vidas sean igual a 0
}

UpdateUI::~UpdateUI()
{
}

// Lógica congruente a la empleada en los UI Script y los Canvas de Unity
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

