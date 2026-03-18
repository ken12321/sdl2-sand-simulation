#include <iostream>
#include <SDL2/SDL.h>
#include "grid.h"

int main()
{
    const int width = 640;
    const int height = 480;

    
    Grid grid(width, height);

    SDL_Init( SDL_INIT_EVERYTHING );

    SDL_Window* win = SDL_CreateWindow("my window", 100, 100, width, height, SDL_WINDOW_SHOWN);

    if ( !win ) 
    {
	    std::cout << "Failed to create a window! Error: " << SDL_GetError() << std::endl;
        SDL_Quit();
        return 1;
    }

    SDL_Surface* winSurface = SDL_GetWindowSurface(win);

    SDL_FillRect( winSurface, NULL, SDL_MapRGB( winSurface->format, 255, 90, 120 ));

    SDL_UpdateWindowSurface(win);

    bool keepRunning = true;
    SDL_Event event;
    while(keepRunning)
    {
        while(SDL_PollEvent(&event))
        {
            if (event.type == SDL_QUIT)
            {
                keepRunning = false;
            }
        }
    }

    SDL_DestroyWindow( win );
    win = NULL;
    winSurface = NULL;


    return 0;
}