#ifndef EVENT_TYPES_H
#define EVENT_TYPES_H

#include <cstdint>

namespace dialogus::events {

/**
 * @brief The EventType enum
 */
enum class EventType : uint16_t;

/**
 * @brief event type info contract
 *
 * @details rules:
 *      1. required field 'id' of uint16_t
 *      2. required field 'name' of const char*
 */
template<EventType T>
struct EventTypeInfo;

}

#endif // EVENT_TYPES_H
