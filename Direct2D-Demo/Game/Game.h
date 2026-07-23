#pragma once

#include "Game/Class/Class.h"



// Game

std::vector<GLFWwindow*> g_windows;

bool g_gameRunning = false;

int WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd);

void initializeGame();

void startGame();

void updateWindow();

void releaseGame();





#include "Game/Class/Class.h"
