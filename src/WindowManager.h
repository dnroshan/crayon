#ifndef _CRAYON_WINDOW_MANAGER_H_
#define _CRAYON_WINDOW_MANAGER_H_

#include "Event.h"

namespace Crayon
{

class WindowManager : public EventReciever
{
public:
    WindowManger();
    ~WindowManager();

    bool event(Event &event);

    bool handle(Event* event) override;

protected:
    void paint();
    void dispatchEvent(Event *event);

privte:
    bool m_repaint;
};

}

#endif // _CRAYON_WINDOW_MANAGER_H_
