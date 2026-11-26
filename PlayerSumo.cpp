#include <iostream>
#include "SumoWrestler.hpp"

class PlayerSumo : public SumoWrestler {
public:
    std::string getName() { return "ИГРОК"; };
    char getSymbol() { return '*'; };
};