#include "core/readmarker.h"
#include "exceptions/nosuchuserexception.h"

#include <QDebug>

using namespace dialogus::exceptions;

namespace dialogus::core {

ReadMarker::ReadMarker(std::unordered_map<UserId, time_point>&& pointers)
    : m_lastReaded(std::move(pointers))
{
    qDebug() << "ReadMarker::ReadMarker(std::unordered_map<UserId, time_point>&& pointers)";
    qDebug() << "args: ";
    for(const auto& [user, pointer] : this->m_lastReaded) {
        qDebug() << "user_id=" << user << ", time_point=" << pointer.time_since_epoch().count();
    }
}

void ReadMarker::appendUser(UserId user, time_point pointer)
{
    if(this->m_lastReaded.contains(user))
        return;

    this->m_lastReaded[user] = pointer;
}

void ReadMarker::removeUser(UserId user)
{
    this->m_lastReaded.erase(user);
}

void ReadMarker::updateLastReaded(UserId user, time_point pointer)
{
    this->m_lastReaded[user] = pointer;
}

ReadMarker::time_point ReadMarker::lastReadedOf(UserId user)
{
    if(!this->m_lastReaded.contains(user))
        throw NoSuchUserException("ReadMarker::lastReadedOf: no such user", user);

    return this->m_lastReaded.at(user);
}

}