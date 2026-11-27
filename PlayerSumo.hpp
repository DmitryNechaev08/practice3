#pragma once
#include "SumoWrestler.hpp"

class PlayerSumo : public SumoWrestler {
public:
    std::string getName() const { return "Игрок"; };
    char getSymbol() const { return '*'; };
};