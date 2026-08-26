#include "core/chat.h"
#include "utils.h"

#include <QDebug>
#include <QJsonObject>
#include <QJsonValue>
#include <QJsonArray>

namespace {

struct ChatFields {
    static constexpr const char* id = "id";
    static constexpr const char* name = "name";
    static constexpr const char* members = "members";
    static constexpr const char* messages = "messages";
    static constexpr const char* lastActivity = "last_activity";

    static QVector<const char*> names;
};

QVector<const char*> ChatFields::names = {
    ChatFields::id, ChatFields::name, ChatFields::lastActivity,
    ChatFields::members, ChatFields::messages
};

bool hasRequiredFields(const QJsonObject& modelObj) {
    for(const auto& field : ChatFields::names)
        if(!modelObj.contains(field))
            return false;
    return true;
}

}

namespace dialogus::models {

Chat::Chat(ChatId id, const QString &name)
    : m_name(name),
    m_id(id),
    m_members(),
    m_messages(),
    m_lastActivity()
{
    qDebug() << "Chat::Chat(ChatId id, const QString &name)";
    qDebug() << "new chat initialized";
}

Chat::Chat(
    ChatId id,
    const QString &name,
    QVector<UserId> &&members,
    QVector<MessageId> &&messages,
    time_point lastActivity
    ) : m_name(name),
    m_id(id),
    m_members(std::move(members)),
    m_messages(std::move(messages)),
    m_lastActivity(lastActivity)
{
    qDebug() << "Chat::Chat(ChatId id,const QString &name,QVector<UserId> &&members,QVector<MessageId> &&messages,time_point lastActivity)";
    qDebug() << "args: id=" << id << ", members=" << members << ", messages=" << messages << ", lastActivity=" << lastActivity.time_since_epoch();
}

const QVector<MessageId>& Chat::messages() const
{
    return this->m_messages;
}

Chat::time_point Chat::lastActivity() const
{
    return this->m_lastActivity;
}

void Chat::setLastActivity(time_point newLastActivity)
{
    this->m_lastActivity = newLastActivity;
}

QJsonObject Chat::toJson() const
{
    QJsonObject chat;
    chat[ChatFields::id] = static_cast<qlonglong>(this->m_id);
    chat[ChatFields::name] = this->m_name;
    chat[ChatFields::members] = dialogus::utils::toJson(this->m_members);
    chat[ChatFields::messages] = dialogus::utils::toJson(this->m_messages);
    chat[ChatFields::lastActivity] = static_cast<qlonglong>(
        this->m_lastActivity.time_since_epoch().count()
    );
    return chat;
}

void Chat::fromJson(const QJsonObject &modelObj)
{
    if(!hasRequiredFields(modelObj))
        throw std::runtime_error("Chat::fromJson: model object has not all required fields");

    this->m_id = modelObj[ChatFields::id].toInteger();
    this->m_name = modelObj[ChatFields::name].toString();
    this->m_members = utils::toVector<UserId>(modelObj[ChatFields::members].toArray());
    this->m_messages = utils::toVector<MessageId>(modelObj[ChatFields::messages].toArray());
    this->m_lastActivity = time_point {
        std::chrono::nanoseconds {
            modelObj[ChatFields::lastActivity].toInteger()
        }
    };
}

QString Chat::name() const
{
    return this->m_name;
}

void Chat::setName(const QString &newName)
{
    this->m_name = newName;
}

ChatId Chat::id() const
{
    return this->m_id;
}

const QVector<UserId> &Chat::members() const
{
    return this->m_members;
}

void Chat::addMember(UserId newMemberId)
{
    this->m_members.push_back(newMemberId);
}

void Chat::removeMember(UserId memberId)
{
    this->m_members.removeAll(memberId);
}

void Chat::addMessage(MessageId newMessageId)
{
    this->m_messages.push_back(newMessageId);
}

void Chat::removeMessage(MessageId messageId)
{
    this->m_messages.removeAll(messageId);
}

}
