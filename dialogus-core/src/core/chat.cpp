#include "core/chat.h"

#include <QDebug>

namespace dialogus::models {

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
