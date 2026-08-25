#pragma once
#include "grid.hpp"

class Simulation 
{
    public:
        Simulation(int width, int height, int cellSize)
        : grid(width, height, cellSize){};
        void draw();        
        void SetCellValue(int row, int column, int value);
        int CountLiveNeighbors(int row, int column);
    private:
        Grid grid;
};