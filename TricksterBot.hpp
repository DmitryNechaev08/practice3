#pragma once
#include "BotSumo.hpp"
#include <chrono>

class TricksterBot : public BotSumo {
	std::chrono::steady_clock::time_point prev_time;
	std::chrono::steady_clock::time_point next_time = std::chrono::steady_clock::now();
	double elapsed_time;
	double minAttackTime = 0.4;
	double minWindupWindow = 0.3;
public:
	double generateAttackTime();
	double getWindupDuration();
	char getSymbol() const;
	std::string getName() const;
};