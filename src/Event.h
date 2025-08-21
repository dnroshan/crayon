#ifndef _CRAYON_EVENT_H_
#define _CRAYON_EVENT_H_

#include "Point.h"

namespace Crayon
{

class Event;
class EventLoop;

class EventReciever
{
public:
    virtual bool handle(Event* event) = 0;
};

class Event
{
public:
    enum Type
    {
        Invalid,
        Quit,
        Timer,
        PointerMove,
        PointerEnter,
        PointerLeave,
        ButtonPress,
        ButtonRelease,
        KeyDown,
        KeyUp,
        Paint
    };

    Event(Type type)
        : m_type(type)
    {
    }
    virtual ~Event() {}
    Type type() const { return m_type; }

private:
    Type m_type;
};

class MouseEvent : public Event
{
public:
    MouseEvent(Event::Type type, Point& pos)
        : Event(type)
        , m_pos(pos)
    {}

    Point pos() const;

    bool left() const;
    bool right() const;
    bool all() const;

private:
    Point m_pos;
};

}   

#endif // _CRAYON_EVENT_H_
