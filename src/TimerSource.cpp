#include <memory>
#include "TimerSource.h"

using namespace std;

namespace Crayon
{

static uint64_t getTimeMs() {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return (uint64_t)(tv.tv_sec) * 1000 + (tv.tv_usec / 1000);
}

TimerSource::TimerSource(EventReciever *reciever, uint32_t timerId,
        uint64_t interval, bool repeat)
    : EventSource()
    , m_lastTime(0)
    , m_interval(interval)
    , m_repeat(repeat)
    , m_reciever(reciever)
    , m_timerId(timerId)
{
    m_lastTime = getTimeMs();
} 

bool TimerSource::check()
{
    uint64_t currentTime = getTimeMs();

    if (currentTime - m_lastTime >= m_interval) {
        auto event = make_unique<TimerEvent>(m_timerId);
        m_eventLoop->postEvent(std::move(event), m_reciever);
    }

    return m_repeat;
}

}
