#pragma once
#include "BotSumo.hpp"

class SumoFactory {
public:
	virtual ~SumoFactory() = default;
	virtual BotSumo* createBot() const = 0;
};

class SlowBotFactory : public SumoFactory {
public:
	BotSumo* createBot() const;
};

class AggressiveBotFactory : public SumoFactory {
public:
	BotSumo* createBot() const;
};

class TricksterBotFactory : public SumoFactory {
public:
	BotSumo* createBot() const;
};