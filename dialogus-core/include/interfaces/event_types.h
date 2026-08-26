#ifndef EVENT_TYPES_H
#define EVENT_TYPES_H

#include <cstdint>

namespace dialogus::events {

enum class EventType : uint16_t;

template<EventType T>
struct EventTypeInfo;

}

#endif // EVENT_TYPES_H
