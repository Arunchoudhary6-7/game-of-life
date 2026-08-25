#include <raylib.h>
#include<iostream>
#include "simulation.hpp"
int main()
{
    Color Grey = {29,29,19,255};
    const int WINDOW_WIDTH = 750;
    const int WINDOW_HEIGHT = 750;
    const int CELL_SIZE = 25;
    int FPS = 12;       
    
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Game of Life");
    SetTargetFPS(FPS);
    Simulation simulation(WINDOW_WIDTH, WINDOW_HEIGHT, CELL_SIZE);
    simulation.SetCellValue(5,29,1);
    simulation.SetCellValue(6,0,1);
    simulation.SetCellValue(5,0,1);
    simulation.SetCellValue(4,0,1);

    std::cout << simulation.CountLiveNeighbors(5, 29) << std::endl; 

    //simulation loop
    while(WindowShouldClose() == false)
    {
        // 1. Event handling

        // 2. Updating state

        // 3. Drawing

        BeginDrawing();
        ClearBackground(Grey);
        simulation.draw(); 
        EndDrawing();
    }

    CloseWindow();
}