#include "BotSumo.hpp"
#include "SumoFactory.hpp"
#include "Input.hpp"
#include <chrono>
#include "GameState.hpp"

void GameState::run() {
	int playerPos = 10;
	int botPos = 20;
	Input Inp();
	while (true) {
		SumoFactory* factory = nullptr;
		factory = new SlowBotFactory();
		BotSumo* enemy = factory->createBot();
		bool resolved = false;
		std::chrono::steady_clock::time_point start_time;
		start_time = std::chrono::steady_clock::now();
		double AttackTime = enemy->generateAttackTime();
		while (resolved == false) {
			std::chrono::steady_clock::time_point current_time;
			current_time = std::chrono::steady_clock::now();
			double elapsed = std::chrono::duration<double>(current_time - start_time).count();
			bool inWindow = (elapsed >= AttackTime - enemy->getWindupDuration()) && (elapsed < AttackTime);
			if (inWindow and Inp().isSpacePressed()) {
				botPos -= 3;
				resolved = true;
			}
			else if (Inp().isSpacePressed() and !inWindow) {
				playerPos -= 1;
				resolved = true;
			}
			else {
				render();
			}
		}
	}
}
void GameState::render() {
	std::cout << system("cls");
	std::cout << "dsad";
}