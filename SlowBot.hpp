#pragma once
#include "BotSumo.hpp"

class SlowBot : public BotSumo {
public:
	double generateAttackTime();
	double getWindupDuration();
	char getSymbol() const;
	std::string getName() const;
};