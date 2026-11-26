#include "BotSumo.hpp"
#include "SlowBot.hpp"
#include "AggressiveBot.hpp"
#include "SumoFactory.hpp"

BotSumo* SlowBotFactory::createBot() const {
	return new SlowBot();
}

BotSumo* AggressiveBotFactory::createBot() const {
	return new AggressiveBot();
}