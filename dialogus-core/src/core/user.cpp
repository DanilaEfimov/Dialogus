#include "core/user.h"
#include "exceptions/missedfieldexception.h"

#include <chrono>
#include <QDebug>
#include <QJsonObject>

using namespace dialogus::exceptions;

namespace {

struct UserFields {
    static constexpr const char* id = "id";
    static constexpr const char* name = "name";
    static constexpr const char* status = "status";
    static constexpr const char* lastSeen = "last_seen";

    static QVector<const char*> names;
};

QVector<const char*> UserFields::names = {
    UserFields::id, UserFields::name,
    UserFields::status, UserFields::lastSeen
};

constexpr const char* hasRequiredFields(const QJsonObject& modelObj) {
    for(const auto& field : UserFields::names)
        if(!modelObj.contains(field))
            return field;
    return nullptr;
}

RequiredFieldType fieldsType(const char* field) {
    if(field == UserFields::id) return RequiredFieldType::Integer;
    else if(field == UserFields::name) return RequiredFieldType::String;
    else if(field == UserFields::status) return RequiredFieldType::Integer;
    else if(field == UserFields::lastSeen) return RequiredFieldType::Integer;
    else return RequiredFieldType::Object;
}

}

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

QJsonObject dialogus::models::User::toJson() const
{
    QJsonObject user;
    user[UserFields::id] = static_cast<qlonglong>(this->m_id);
    user[UserFields::name] = this->m_name;
    user[UserFields::status] = static_cast<char>(this->m_status);
    user[UserFields::lastSeen] = static_cast<qlonglong>(
        this->m_lastSeen.time_since_epoch().count()
    );
    return user;
}

void User::fromJson(const QJsonObject &modelObj)
{
    const char* missedField = hasRequiredFields(modelObj);
    if(!missedField)
        throw MissedFieldException(
                "User::fromJson: model object has not all required fields",
                missedField,
                fieldsType(missedField)
            );

    this->m_id = modelObj[UserFields::id].toInteger();
    this->m_name = modelObj[UserFields::name].toString();
    this->m_status = static_cast<UserStatus>(modelObj[UserFields::status].toInt());
    this->m_lastSeen = time_point {
        std::chrono::nanoseconds {
            modelObj[UserFields::lastSeen].toInteger()
        }
    };
}

}