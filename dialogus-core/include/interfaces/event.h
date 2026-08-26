#ifndef EVENT_H
#define EVENT_H

#include "core/alias.h"
#include "event_types.h"

namespace dialogus::events {

using namespace dialogus::core;

template<EventType T>
class Event
{
    EventId m_id;

public:
    Event(EventId id)
        : m_id(id)
    {}

    EventId getId() const {
        return this->m_id;
    }

    uint16_t typeId() const {
        return EventTypeInfo<T>::id;
    }

    const char* name() const {
        return EventTypeInfo<T>::name;
    }
};

}

#endif // EVENT_H
