#include "GameState.hpp"
#include <windows.h>

void main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	GameState gs;
	gs.run();
}