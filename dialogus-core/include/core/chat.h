#ifndef CHAT_H
#define CHAT_H

#include "alias.h"
#include "model.h"

#include <QString>
#include <QVector>
#include <chrono>

namespace dialogus::models {

using namespace dialogus::core;

class Chat : public Model
{
public:
    using time_point = std::chrono::system_clock::time_point;

    Chat() = default;
    explicit Chat(ChatId id, const QString& name);
    explicit Chat(ChatId id, const QString& name, QVector<UserId>&& members,
                  QVector<MessageId>&& messages, time_point lastActivity);

    QString name() const;
    void setName(const QString &newName);

    ChatId id() const;

    const QVector<UserId>& members() const;
    void addMember(UserId newMemberId);
    void removeMember(UserId memberId);

    const QVector<MessageId>& messages() const;
    void addMessage(MessageId newMessageId);
    void removeMessage(MessageId messageId);

    time_point lastActivity() const;
    void setLastActivity(time_point newLastActivity);

    QJsonObject toJson() const;
    void fromJson(const QJsonObject &modelObj);

private:
    QString m_name;
    ChatId m_id;
    QVector<UserId> m_members;
    QVector<MessageId> m_messages;
    time_point m_lastActivity;
    //TODO: read marker
};

}

#endif // CHAT_H
