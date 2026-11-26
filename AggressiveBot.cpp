#include "BotSumo.hpp"
#include "AggressiveBot.hpp"
#include <random>

double AggressiveBot::generateAttackTime() {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_real_distribution<double> AttackTimeDist(0.8, 1.5);//hpp
	double AttackTime = AttackTimeDist(gen);
	return AttackTime;
}
double AggressiveBot::getWindupDuration() {
	return 0.3;
}
char AggressiveBot::getSymbol() const {
	return 'O';
}
std::string AggressiveBot::getName() const {
	return "Агрессивный сумоист";// в h
}