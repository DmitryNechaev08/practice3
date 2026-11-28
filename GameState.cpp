#include "BotSumo.hpp"
#include "SumoFactory.hpp"
#include "Input.hpp"
#include <chrono>
#include "GameState.hpp"
#include <iostream>
#include <Windows.h>
#include "PlayerSumo.hpp"
#include <random>
#include <vector>

void GameState::run() {
	Input Inp;
	SlowBotFactory slow;
	AggressiveBotFactory agg;
	TricksterBotFactory trick;
	std::vector<SumoFactory*> factories = { &agg, &slow, &trick };
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<int> BotDist(0, factories.size()-1);
	for (int i = 0;i < maxRound;i++) {
		round = i + 1;
		enemy = factories[BotDist(gen)]->createBot();
		playerPos = startPlayerPos;
		botPos = startBotPos;
		fightNumber = 0;
		while (true) {
			if (playerPos < 0) {
				std::cout << "\nПоражение";
				delete enemy;
				break;
			}
			else if (botPos > fieldSize) {
				std::cout << "\nПобеда";
				delete enemy;
				victoryCount++;
				abilityCharge++;
				break;
			}
			else if (fightNumber >= maxFight) {
				std::cout << "\nНичья";
				delete enemy;
				break;
			}
			fightNumber++;
			bool resolved = false;
			std::chrono::steady_clock::time_point start_time;
			Inp.clearKeyBuffer();
			start_time = std::chrono::steady_clock::now();
			double AttackTime = enemy->generateAttackTime();
			inWindow = false;
			render();
			while (resolved == false) {
				std::chrono::steady_clock::time_point current_time;
				current_time = std::chrono::steady_clock::now();
				double elapsed = std::chrono::duration<double>(current_time - start_time).count();
				prevInWindow = inWindow;
				inWindow = (elapsed >= AttackTime - enemy->getWindupDuration()) && (elapsed < AttackTime);
				char key = Inp.getKey();
				if (elapsed > AttackTime) {
					playerPos -= botHit;
					botPos -= botHit;
					resolved = true;
				}
				else if ((key == 'q' or key == 'Q') and abilityCharge > 0) {
					playerPos += 2;
					botPos += 2;
					abilityCharge--;
					resolved = true;
				}
				else if (inWindow and key == ' ') {
					botPos += playerHit;
					playerPos += playerHit;
					resolved = true;
				}
				else if (key == ' ' and !inWindow) {
					playerPos -= playerMiss;
					botPos -= playerMiss;
					resolved = true;
				}
				else {
					if (prevInWindow != inWindow) {
						render();
					}
					Sleep(5);
				}
			}
		}
		fieldSize -= 2;
		startPlayerPos -= 1;
		startBotPos -= 1;
		if (round < maxRound) {
			Sleep(1000);
			std::cout << " Следующий бой через:";
			Sleep(300);
			std::cout << " 3";
			Sleep(300);
			std::cout << " 2";
			Sleep(300);
			std::cout << " 1";
			Sleep(200);
		}
		else {
			Sleep(1000);
			system("cls");
			std::cout << "Результат: " << victoryCount << " из " << maxRound;
		}
	}

}

void GameState::render() {
	system("cls");
	std::cout << "Заряд способности: " << abilityCharge << " (Q)" << std::endl;
	std::cout << "Раунд: " << round << std::endl;
	std::cout << "Столкновение: " << fightNumber << std::endl;
	std::cout << "Противник: " << enemy->getName() << std::endl;
	for (int i = 0;i < playerPos;i++) {
		std::cout << ".";
	}
	std::cout << player.getSymbol();
	for (int i = playerPos+1;i < botPos;i++) {
		std::cout << ".";
	}
	if (!inWindow) {
		std::cout << enemy->getSymbol();
	}
	else {
		std::cout << enemy->getWindupSymbol();
	}
	for (int i = botPos+1;i < fieldSize+1;i++) {
		std::cout << ".";
	}
	std::cout << std::endl;
	std::cout << player.getName() << "(" << player.getSymbol() << "): " << playerPos << std::endl;
	std::cout << enemy->getName() << "(" << enemy->getSymbol() << "): " << botPos << std::endl;
}