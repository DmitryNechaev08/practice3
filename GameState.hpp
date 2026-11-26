#pragma once
#include "BotSumo.hpp"
#include "PlayerSumo.hpp"

class GameState {
public:
	PlayerSumo player;
	int fightNumber = 0;
	bool inWindow;
	bool prevInWindow;
	BotSumo* enemy = nullptr;
	int playerPos = 10;
	int botPos = 20;
	void run();
	void render();
};