#ifndef USER_H
#define USER_H

#include <QString>
#include <chrono>

enum class UserStatus : uint8_t
{
    Online,
    Offline
};

class User
{
    using time_point = std::chrono::system_clock::time_point;

    QString m_id;
    QString m_name;
    UserStatus m_status;
    time_point m_lastSeen;

public:
    User() = default;
    explicit User(const QString& id, const QString& name);
    explicit User(const QString& id, const QString& name, UserStatus status, time_point lastSeen);

    QString id() const;

    QString name() const;
    void setName(const QString &newName);

    UserStatus status() const;
    void setStatus(UserStatus newStatus);

    time_point lastSeen() const;
    void setLastSeen(time_point newLastSeen);
};

#endif // USER_H
