#pragma once
#include "Event.h"

template<typename... Args>
class Publisher
{
public:

    Event<Args...> event;

protected:

    void notify(Args... args)
    {
        event.invoke(args...);
    }
};