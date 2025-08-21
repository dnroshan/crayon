#include <memory>
#include "SDLDriver.h"
#include "App.h"
#include "Screen.h"
#include "Painter.h"
#include "Rect.h"

using namespace std;

int main(int argc, char *argv[])
{
    auto driver = make_unique<Crayon::SDLDriver> (640, 480);
    Crayon::App app(std::move(driver));

    Crayon::Screen *screen = app.getScreen();
    Crayon::Painter *painter = screen->getPainter();

    painter->start();
    Crayon::Rect rect(30, 40, 400, 200);
    painter->drawRectangle(rect);
    painter->end();

    return app.run();
}
