#ifndef _CRAYON_SDL_PAINTER_H_
#define _CRAYON_SDL_PAINTER_H_

#include <SDL3/SDL.h>
#include "Painter.h"
#include "SDLPainter.h"

namespace Crayon
{

class SDLScreen;

class SDLPainter : public Painter
{
public:   
    SDLPainter(SDL_Window *window);
    ~SDLPainter();

    void start() override;
    void end() override;

    void drawRectangle(Rect &rect) override;

private:
    SDL_Renderer *m_renderer;
};

}

#endif // _CRAYON_SDL_PAINTER_H_
