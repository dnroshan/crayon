#ifndef _CRAYON_SDL_SCREEN_H_
#define _CRAYON_SDL_SCREEN_H_

#include "Screen.h"

namespace Crayon
{

class SDLScreen : public Screen
{
public:
    SDLScreen(unsigned width, unsigned height);
    ~SDLScreen();

private:
   SDL_Window *m_window;
};

}

#endif // _CRAYON_SDL_SCREEN_H_
