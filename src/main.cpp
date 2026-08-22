#include <raylib.h>
#include "grid.hpp"
int main()
{
    Color Grey = {29,29,19,255};
    const int WINDOW_WIDTH = 750;
    const int WINDOW_HEIGHT = 750;
    const int CELL_SIZE = 25;
    int FPS = 12;       
    
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Game of Life");
    SetTargetFPS(FPS);
    Grid grid{WINDOW_WIDTH, WINDOW_HEIGHT, CELL_SIZE};
    grid.SetValue(0, 0, 1);
    //simulation loop
    while(WindowShouldClose() == false)
    {
        // 1. Event handling

        // 2. Updating state

        // 3. Drawing

        BeginDrawing();
        ClearBackground(Grey);
        grid.Draw();
        EndDrawing();
    }

    CloseWindow();
}