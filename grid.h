#ifndef GRID_H
#define GRID_H

#include <iostream>
#include <vector>
#include "vec2d.h"

struct Grid
{
    std::vector<Vec2d> grid;
    int width, height;

    Grid(int width, int height) : width(width), height(height)
    {
        CreateGrid();
    }

    void CreateGrid()
    {
        std::cout << "Hit";
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                Vec2d current(x, y);
                grid.push_back(current);

                std::cout << current << "\n";
            }
        }
    }
};

#endif