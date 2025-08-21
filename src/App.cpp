#include "App.h"
#include "Driver.h"
#include "Screen.h"

using namespace std;

namespace Crayon
{

App *app = nullptr;;

App::App(unique_ptr<Driver> driver)
{
    m_driver = std::move(driver);
    Screen *screen = m_driver->createScreen();
    std::unique_ptr<Screen> screen_p(screen);
    m_screen = std::move(screen_p);
    m_driver->addSources(&m_eventLoop); 

    app = this;
}

App::~App()
{
}

int App::run()
{
    return m_eventLoop.run();
}

void App::quit()
{
    m_eventLoop.quit();
}

}
