#ifndef VEC2D_H
#define VEC2D_H

#include <iostream>
#include "elements.h"

struct Vec2d
{
    int x, y;
    Elements element;

    Vec2d(int x, int y) : x(x), y(y) 
    {
        element = EMPTY;
    }

    friend std::ostream & operator << (std::ostream & outs, const Vec2d & vec) 
    {
        return outs << vec.x << ", " << vec.y;
    }
};

#endif