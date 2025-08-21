#ifndef _CRAYON_EVENT_LOOP_H_
#define _CRAYON_EVENT_LOOP_H_

#include <memory>
#include <vector>
#include "Event.h"

namespace Crayon
{

class EventLoop;

class EventSource
{
public:
    EventSource()
        : m_eventLoop(nullptr)
    {}
    virtual ~EventSource() {}
    virtual bool check() = 0;

protected:
    EventLoop *m_eventLoop;

private:
    void setEventLoop(EventLoop *eventLoop)
    {
        m_eventLoop = eventLoop;
    }

    friend class EventLoop;
};

class EventLoop
{
public:
    EventLoop();
    ~EventLoop();

    int addSource(std::unique_ptr<EventSource> source);
    void removeSource(int id);

    void postEvent(std::unique_ptr<Event> event, EventReciever *reciever);
    void quit() { m_run = false; }
    int run();

private:
    bool m_run;

    std::vector<std::unique_ptr<EventSource>> m_sourceList;
    std::vector<std::pair<std::unique_ptr<Event>, EventReciever*>> m_events;

    void checkSources();
};

}

#endif // _CRAYON_EVENT_LOOP_H_
