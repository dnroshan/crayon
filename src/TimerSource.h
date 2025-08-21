#ifndef _CRAYON_TIMER_SOURCE_H_
#define _CRAYON_TIMER_SOURCE_H_

#include <cinttypes>
#include <sys/time.h>
#include "EventLoop.h"
#include "Event.h"

namespace Crayon
{

class TimerEvent : public Event
{
public:
    TimerEvent(uint32_t tid)
        : Event(Event::Type::Timer)
        , m_timerId(tid)
    {}

    uint32_t timerId() const { return m_timerId; }

private:
    uint32_t m_timerId;
};

class TimerSource : public EventSource
{
public:
    TimerSource(EventReciever *reciever,
                uint32_t timer_id, uint64_t intervel,
                bool repeat = false);

    bool check() override;

private:
    uint64_t m_lastTime;
    uint64_t m_interval;
    uint32_t m_timerId;
    EventReciever *m_reciever;

    bool m_repeat;
};

}

#endif // _CRAYON_TIMER_SOURCE_H_
