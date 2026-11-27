#pragma once
#include <iostream>
#include "InputManager.h"
#include "NumberManager.h"

class GameManager
{
private:
	InputManager im;
	NumberManager nm;

	int scorePlayer = 0;
	int scoreBot = 0;
	int draw = 0;
	
	int rocks = 0;
	int papers = 0;
	int scissors = 0;

	bool isRunning = false;

public:
	int GetScorePlayer() const { return scorePlayer; }
	int GetScoreBot() const { return scoreBot; }
	int GetDraw() const { return draw; }

	int GetRocks() const { return rocks; }
	int GetPapers() const { return papers; }
	int GetScissors() const { return scissors; }

	void PrintChoice(int index);
	int GetBotChoice(int rocks, int papers, int scissors);

	void Menu();
	void Initialize();
	void Credit();
	void Loop();
};

