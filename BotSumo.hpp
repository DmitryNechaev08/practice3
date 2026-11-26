#pragma once
#include "SumoWrestler.hpp"

class BotSumo : public SumoWrestler {
public:
    virtual double generateAttackTime() = 0;   // T, время до атаки
    virtual double getWindupDuration() = 0;    // W, длительность окна
    virtual char getWindupSymbol() const { return '@'; }
};