#include "BotSumo.hpp"
#include "SumoFactory.hpp"
#include "Input.hpp"
#include <chrono>
#include "GameState.hpp"
#include <iostream>
#include <Windows.h>
#include "PlayerSumo.hpp"

void GameState::run() {
	PlayerSumo player;
	Input Inp;
	SumoFactory* factory = new SlowBotFactory();
	enemy = factory->createBot();
	while (true) {
		if (playerPos < 0) {
			std::cout << "\nПоражение";
			delete enemy;
			break;
		}
		else if (botPos > 30) {
			std::cout << "\nПобеда";
			delete enemy;
			break;
		}
		else if (fightNumber >= 20) {
			std::cout << "\nНичья";
			delete enemy;
			break;
		}
		fightNumber++;
		bool resolved = false;
		std::chrono::steady_clock::time_point start_time;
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
			if (elapsed > AttackTime) {
				playerPos -= 2;
				resolved = true;
				
			}
			else if (inWindow and Inp.isSpacePressed()) {
				botPos += 3;
				resolved = true;
			}
			else if (Inp.isSpacePressed() and !inWindow) {
				playerPos -= 1;
				resolved = true;//в switch case
			}
			else {
				if (prevInWindow != inWindow) {
					render();
				}
				Sleep(5);
			}
		}
	}
}

void GameState::render() {
	system("cls");
	std::cout << "Столкновение: " << fightNumber << std::endl;
	std::cout << "Противник: " << enemy->getName() << std::endl;
	for (int i = 0;i < playerPos;i++) {
		std::cout << ".";//h
	}
	std::cout << "*";
	for (int i = playerPos+1;i < botPos;i++) {
		std::cout << ".";
	}
	if (!inWindow) {
		std::cout << enemy->getSymbol();
	}
	else {
		std::cout << enemy->getWindupSymbol();
	}
	for (int i = botPos+1;i < 30+1;i++) {//h
		std::cout << ".";
	}
	std::cout << std::endl;
	std::cout << player.getName() << "(" << player.getSymbol() << "): " << playerPos << std::endl;
	std::cout << enemy->getName() << "(" << enemy->getSymbol() << "): " << botPos << std::endl;
}