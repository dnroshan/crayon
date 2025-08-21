#include <iostream>
#include "SDLPainter.h"

using namespace std;

namespace Crayon
{

SDLPainter::SDLPainter(SDL_Window *window)
{
    
    m_renderer = SDL_CreateRenderer(window, NULL);
    if (!m_renderer) {
        cerr << "SDL_CreateRenderer Error: " << SDL_GetError() << endl;
        SDL_DestroyWindow(window);
        SDL_Quit();
    }
}

SDLPainter::~SDLPainter()
{
    SDL_DestroyRenderer(m_renderer);
}

void SDLPainter::start()
{
}

void SDLPainter::end()
{
    SDL_RenderPresent(m_renderer);
}

void SDLPainter::drawRectangle(Rect &rect)
{
    SDL_FRect sdl_rect;

    sdl_rect.x = rect.x();
    sdl_rect.y = rect.y();
    sdl_rect.w = rect.width();
    sdl_rect.h = rect.height();
    
    SDL_SetRenderDrawColor(m_renderer, 255, 0, 0, 255);
    SDL_RenderFillRect(m_renderer, &sdl_rect);
}

}
