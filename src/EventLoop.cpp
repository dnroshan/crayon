#include <unistd.h>
#include "EventLoop.h"
#include "TimerSource.h"

namespace Crayon
{

EventLoop::EventLoop()
    : m_run(true)
{
}

EventLoop::~EventLoop()
{
}

int EventLoop::addSource(std::unique_ptr<EventSource> source)
{
    source->setEventLoop(this);
    m_sourceList.push_back(std::move(source));
    return m_sourceList.size() - 1;
}

void EventLoop::removeSource(int id)
{
    if (m_sourceList.empty())
        return;

    m_sourceList.erase(m_sourceList.begin() + id);
}

void EventLoop::postEvent(std::unique_ptr<Event> event, EventReciever *reciever)
{
    m_events.push_back({std::move(event), reciever});
}

void EventLoop::checkSources()
{
    for (auto it = m_sourceList.begin(); it != m_sourceList.end(); it++) {
        EventSource *source = (*it).get();
        if (!source->check())
            it = m_sourceList.erase(it);
    }
}

int EventLoop::run()
{
    if (m_sourceList.empty())
        return 1;

    while (m_run) {
        if (m_events.empty()) {
            usleep(100);
            checkSources();
        } else {
            auto events = std::move(m_events);

            for (auto& p : events) {
                auto event = std::move(p.first);
                auto reciever = p.second;

                if (event->type() == Event::Type::Quit) {
                    m_run = false;
                    break;
                } else {
                    reciever->handle(event.get());
                }
            }
        }
    }

    return 0;
}

}
