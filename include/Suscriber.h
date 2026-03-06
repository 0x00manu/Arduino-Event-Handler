#pragma once

template<typename PublisherType, typename... Args>
class Subscriber
{
public:

    static void subscribe(PublisherType& publisher,
                          void (*handler)(Args...))
    {
        publisher.event.subscribe(handler);
    }
};