#ifndef _CRAYON_DRIVER_H_
#define _CRAYON_DRIVER_H_

#include "Screen.h"

namespace Crayon
{

class EventLoop;

class Driver
{
public:
    virtual Screen* createScreen() = 0;
    virtual void addSources(EventLoop *eventLoop) = 0;
};

}

#endif // _CRAYON_DRIVER_H_
