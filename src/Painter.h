#ifndef _CRAYON_PAINTER_H_
#define _CRAYON_PAINTER_H_

#include "Point.h"
#include "Rect.h"

namespace Crayon
{

class Painter
{
public:
    virtual ~Painter() {};

    virtual void start() = 0;
    virtual void end() = 0;

    virtual void drawRectangle(Rect &rect) = 0;
};

}

#endif // _CRAYON_PAINTER_H_
