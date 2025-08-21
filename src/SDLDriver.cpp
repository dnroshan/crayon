#include <memory>
#include <iostream>
#include <cstdlib>
#include <SDL3/SDL.h>
#include "SDLDriver.h"
#include "SDLScreen.h"
#include "EventLoop.h"
#include "App.h"

using namespace std;

namespace Crayon
{

class SDLEventSource : public EventSource
{
public:
    SDLEventSource(EventLoop *eventLoop)
        : EventSource()
    {}

    bool check() override;
};

bool SDLEventSource::check()
{
    SDL_Event sdl_event;

    if (SDL_PollEvent(&sdl_event)) {
        switch (sdl_event.type) {
        case SDL_EVENT_QUIT:
            {
                auto event = make_unique<Event>(Event::Type::Quit);
                m_eventLoop->postEvent(std::move(event), nullptr);
            }
            break;
        default:
            break;
        }
    }
    
    return true;
}

SDLDriver::SDLDriver(unsigned width, unsigned height)
    : m_width(width)
    , m_height(height)
{
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        cerr << "SDL_Init Error: " << SDL_GetError() << endl;
        exit(EXIT_FAILURE);
    }
}

SDLDriver::~SDLDriver()
{
    SDL_Quit();
}

Screen* SDLDriver::createScreen()
{
    SDLScreen *screen = new SDLScreen(m_width, m_height);
    return screen;
}

void SDLDriver::addSources(EventLoop *eventLoop)
{
    unique_ptr<SDLEventSource> source = make_unique<SDLEventSource>(eventLoop); 
    eventLoop->addSource(std::move(source));
}

}
