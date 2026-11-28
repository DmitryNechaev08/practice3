#pragma once
#include "BotSumo.hpp"
#include "PlayerSumo.hpp"

class GameState {
public:
	int abilityCharge = 0;
	int botHit = 2;
	int playerHit = 3;
	int playerMiss = 1;
	int maxFight = 30;
	int maxRound = 13;
	int victoryCount = 0;
	int round = 0;
	int fieldSize = 30;
	PlayerSumo player;
	int fightNumber = 0;
	bool inWindow;
	bool prevInWindow;
	BotSumo* enemy = nullptr;
	int playerPos = 15;
	int botPos = 16;
	int startPlayerPos = 15;
	int startBotPos = 16;
	void run();
	void render();
};