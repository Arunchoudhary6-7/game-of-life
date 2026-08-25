#include <raylib.h>
#include<iostream>
#include "simulation.hpp"
int main()
{
    Color Grey = {29,29,19,255};
    const int WINDOW_WIDTH = 1200;
    const int WINDOW_HEIGHT = 800;
    const int CELL_SIZE = 4;
    int FPS = 24;       
    
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Game of Life");
    SetTargetFPS(FPS);
    Simulation simulation(WINDOW_WIDTH, WINDOW_HEIGHT, CELL_SIZE);



    //simulation loop
    while(WindowShouldClose() == false)
    {
        // 1. Event handling

        // 2. Updating state
        simulation.Update();
        // 3. Drawing

        BeginDrawing();
        ClearBackground(Grey);
        simulation.draw(); 
        EndDrawing();
    }

    CloseWindow();
}