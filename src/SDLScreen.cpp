#include <iostream>
#include <cstdlib>
#include <SDL3/SDL.h>
#include "SDLScreen.h"
#include "SDLPainter.h"

using namespace std;

namespace Crayon
{

SDLScreen::SDLScreen(unsigned width, unsigned height)
    : Screen(width, height)
{
    m_window = SDL_CreateWindow("Crayon SDL Screen", m_width, m_height, SDL_WINDOW_OPENGL);
    if (!m_window) {
        cerr << "Error: failed to create SDL window" << endl;
        exit(EXIT_FAILURE);
    }

    m_painter = new SDLPainter(m_window);
}

SDLScreen::~SDLScreen()
{
    delete m_painter;
    SDL_DestroyWindow(m_window);
}

}
