#include "simulation.hpp"

void Simulation::draw()
{
    grid.Draw();
}

void Simulation::SetCellValue(int row, int column, int value)
{
    grid.SetValue(row, column, value);
}

int Simulation::CountLiveNeighbors(int row, int column)
{
    int LiveNeighbors = 0;
    std::vector<std::pair<int, int>> neighborOffsets =
    {
        {-1, 0},    // directly above
        {1, 0},     // directly below
        {0, -1},    // to the left
        {0, 1},     // to the right
        {-1, -1},   // diagonal upper left
        {-1, 1},    // diagonal upper right
        {1, -1},    // diagonal lower left
        {1, 1}      // diagonal lower right
    };

    for(const auto& offset : neighborOffsets)
    {
        int neighborRow = (row + offset.first + grid.GetRows()) % grid.GetRows();
        int neighborColumn = (column + offset.second + grid.GetColumns()) % grid.GetColumns();
        LiveNeighbors += grid.GetValue(neighborRow, neighborColumn);
    }

    return LiveNeighbors;
}

void Simulation::Update()
{
    if(IsRunning())
    {
        for(int row = 0; row < grid.GetRows(); row++)
        {
            for(int column = 0; column < grid.GetColumns(); column++)
            {
                int LiveNeighbors = CountLiveNeighbors(row, column);
                int CellValue = grid.GetValue(row, column);
                if(CellValue == 1)
                {
                    if(LiveNeighbors > 3 || LiveNeighbors < 2)
                    {
                        tempGrid.SetValue(row, column, 0);
                    }
                    else
                    {
                        tempGrid.SetValue(row, column, 1);
                    }
                }
                else
                {
                    if(LiveNeighbors == 3)
                    {
                        tempGrid.SetValue(row, column, 1);
                    }
                    else
                    {
                        tempGrid.SetValue(row, column, 0);
                    }
                }
            }
        }
        grid = tempGrid;
    }
}

void Simulation::ClearGrid()
{
    if(!IsRunning())
    {
        grid.Clear();
    }
}

void Simulation::CreateRandomState()
{
    if(!IsRunning())
    {
        grid.FillRandom();
    }
}

void Simulation::ToggleCell(int row, int collum)
{
    if(!IsRunning())
    {
        grid.ToggleCell(row, collum);
    }
}
