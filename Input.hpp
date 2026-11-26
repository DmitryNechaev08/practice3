#pragma once
#include <conio.h>


bool isSpacePressed() {
    if (_kbhit()) {
        int c = _getch();
        return c == ' ';
    }
    return false;
}