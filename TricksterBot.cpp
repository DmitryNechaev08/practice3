#include "TricksterBot.hpp"
#include <random>
#include <cmath>

double TricksterBot::generateAttackTime() {
	prev_time = next_time;
	next_time = std::chrono::steady_clock::now();
	elapsed_time = std::chrono::duration<double>(next_time - prev_time).count();
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_real_distribution<double> TimeDist(0.5, 3.0);//hpp
	double AttackTime = minAttackTime + std::abs((elapsed_time - TimeDist(gen)));
	return AttackTime;
}
double TricksterBot::getWindupDuration() {
	return minWindupWindow;
}
char TricksterBot::getSymbol() const {
	return 'O';
}
std::string TricksterBot::getName() const {
	return "Сумоист-обманщик";
}