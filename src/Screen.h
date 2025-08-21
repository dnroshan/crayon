#ifndef _CRAYON_SCREEN_H_
#define _CRAYON_SCREEN_H_

#include <memory>
#include <cinttypes>

namespace Crayon
{

class Painter;

class Screen
{
public:
    Screen(uint32_t width, uint32_t height)
    {
        m_width = width;
        m_height = height;
    }
    virtual ~Screen() {}

    uint32_t width() const   { return m_width; }
    uint32_t height() const  { return m_height; }

    Painter* getPainter() { return m_painter; };

protected:
    uint32_t m_width;
    uint32_t m_height;
    Painter* m_painter;
};

}

#endif // _CRAYON_SCREEN_H_
