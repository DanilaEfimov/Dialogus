#ifndef READMARKER_H
#define READMARKER_H

#include "core/alias.h"

#include <unordered_map>
#include <chrono>

namespace dialogus::core {

class ReadMarker
{
public:
    using time_point = std::chrono::system_clock::time_point;

    ReadMarker() = default;
    ReadMarker(std::unordered_map<UserId, time_point>&& pointers);

    void appendUser(UserId user, time_point pointer);
    void removeUser(UserId user);

    void updateLastReaded(UserId user, time_point pointer);

    time_point lastReadedOf(UserId user);

private:
    std::unordered_map<UserId, time_point> m_lastReaded;  // time pointers to the last readed messages
};

}

#endif // READMARKER_H
