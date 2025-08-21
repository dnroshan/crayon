#ifndef _CRAYON_APP_H_
#define _CRAYON_APP_H_

#include <memory>
#include "Driver.h"
#include "Screen.h"
#include "EventLoop.h"

namespace Crayon
{

class Driver;
class Screen;

class App
{
public:
    App(std::unique_ptr<Driver> driver);
    ~App();

    Screen* getScreen() { return m_screen.get(); }

    int run();
    void quit();

private:
    std::unique_ptr<Driver> m_driver;
    std::unique_ptr<Screen> m_screen;
    EventLoop m_eventLoop;
};

extern App *app;

}

#endif // _CRAYON_APP_H_
