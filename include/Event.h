#pragma once

template<typename... Args>
class Event
{
public:
    typedef void (*Handler)(Args...);

private:
    static const int MAX_HANDLERS = 8;
    Handler handlers[MAX_HANDLERS];
    int count = 0;

public:

    void subscribe(Handler handler)
    {
        if (count < MAX_HANDLERS)
        {
            handlers[count++] = handler;
        }
    }

    void invoke(Args... args)
    {
        for (int i = 0; i < count; i++)
        {
            handlers[i](args...);
        }
    }
};