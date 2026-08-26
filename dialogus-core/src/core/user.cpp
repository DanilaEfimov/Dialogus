#include "core/user.h"

#include <chrono>
#include <QDebug>

namespace dialogus::models {

User::User(UserId id, const QString &name)
    : m_name(name),
    m_id(id),
    m_status(UserStatus::Online),
    m_lastSeen(std::chrono::system_clock::now())
{
    qDebug() << "User::User(const QString &id, const QString &name)";
    qDebug() << "args: id=" << id << ", name=" << name;
}

UserId User::id() const
{
    return this->m_id;
}

QString User::name() const
{
    return this->m_name;
}

void User::setName(const QString &newName)
{
    this->m_name = newName;
}

UserStatus User::status() const
{
    return this->m_status;
}

User::time_point User::lastSeen() const
{
    return this->m_lastSeen;
}

void User::setLastSeen(time_point newLastSeen)
{
    this->m_lastSeen = newLastSeen;
}

}