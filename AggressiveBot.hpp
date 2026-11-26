#include "BotSumo.hpp"
#pragma once

class AggressiveBot : public BotSumo {
public:
	double generateAttackTime();
	double getWindupDuration();
};