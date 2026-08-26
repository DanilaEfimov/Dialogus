#ifndef USER_H
#define USER_H

#include "alias.h"
#include "core/model.h"

#include <QString>
#include <chrono>

namespace dialogus::models {

using namespace dialogus::core;

enum class UserStatus : uint8_t
{
    Online,
    Offline
};

class User : public Model
{
public:
    using time_point = std::chrono::system_clock::time_point;

    User() = default;
    explicit User(UserId id, const QString& name);
    explicit User(UserId id, const QString& name, UserStatus status, time_point lastSeen);

    UserId id() const;

    QString name() const;
    void setName(const QString &newName);

    UserStatus status() const;
    void setStatus(UserStatus newStatus);

    time_point lastSeen() const;
    void setLastSeen(time_point newLastSeen);

    QJsonObject toJson() const;
    void fromJson(const QJsonObject &modelObj);

private:
    QString m_name;
    UserId m_id;
    UserStatus m_status;
    time_point m_lastSeen;
};

}

#endif // USER_H
