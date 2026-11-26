#include "BotSumo.hpp"
#include "SlowBot.hpp"
#include <random>


double SlowBot::generateAttackTime() {
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_real_distribution<double> AttackTimeDist(1.5, 2.5);//hpp
	double AttackTime = AttackTimeDist(gen);
	return AttackTime;
}
double SlowBot::getWindupDuration() {
	return 0.7;
}
