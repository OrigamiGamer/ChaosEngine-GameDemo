#include "Game/Game.h"



// Game

int WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd)
{
    initializeGame();
    return 0;
}



void initializeGame()
{
    // create window
    g_windows.push_back(glfwCreateWindow(1280, 720, "Direct2D-Demo-1", nullptr, nullptr));
    g_windows.push_back(glfwCreateWindow(1280, 720, "Direct2D-Demo-2", nullptr, nullptr));

    // initialize graphic api
    


}



void startGame()
{
    g_gameRunning = true;

    // Game Loop
    unsigned long long timeSlept = 0;
    while (g_gameRunning) {
        // update window
        updateWindow();

    }
}



void updateWindow()
{
    for (auto& window : g_windows) {
        // handle window message
        if (!glfwWindowShouldClose(window)) {
            glfwSwapBuffers(window);
            glfwPollEvents();
            render(glfwGetWin32Window(window));
        }
        else {
            bool isCloseWindow = true;
            if (isCloseWindow) {
                // user close window
                releaseGame();
            }
            else {
                // user denied
                glfwSetWindowShouldClose(window, false);
            }
        }
    }
}



void render(HWND hwnd)
{

}



void releaseGame()
{
    g_gameRunning = false;

    for (auto& window : g_windows) {
        glfwDestroyWindow(window);
        glfwTerminate();
    }

}




#include "Game/Source/Source.cpp"
