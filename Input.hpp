#pragma once
#include <conio.h>

class Input {
public:
    bool isSpacePressed() {
        if (_kbhit()) {
            int c = _getch();
            return c == ' ';
        }
        return false;
    }
    void clearKeyBuffer() {
        while (_kbhit()) {
            _getch();
        }
    }
};