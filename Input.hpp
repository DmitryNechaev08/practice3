#pragma once
#include <conio.h>

class Input {
public:
    char getKey() {
        if (_kbhit()) {
            return static_cast<char>(_getch());
        }
        return 0;
    }
    void clearKeyBuffer() {
        while (_kbhit()) {
            _getch();
        }
    }
};