#ifndef _CRAYON_SDL_DRIVER_H_
#define _CRAYON_SDL_DRIVER_H_

#include "Driver.h"

namespace Crayon
{

class SDLDriver : public Driver
{
public:
    SDLDriver(unsigned width, unsigned height);
    ~SDLDriver();

    Screen* createScreen() override;
    void addSources(EventLoop *eventLoop) override;

private:
    unsigned m_width, m_height;
};

}

#endif // _CRAYON_SDL_DRIVER_H_
