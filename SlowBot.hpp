#include "BotSumo.hpp"
#pragma once

class SlowBot : public BotSumo {
public:
	double generateAttackTime();
	double getWindupDuration();
};