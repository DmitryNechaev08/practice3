#pragma once
#include "BotSumo.hpp"

class AggressiveBot : public BotSumo {
public:
	double generateAttackTime();
	double getWindupDuration();
	char getSymbol() const;
	std::string getName() const;
};