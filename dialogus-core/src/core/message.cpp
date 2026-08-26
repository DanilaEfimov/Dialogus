#include "core/message.h"

#include "utils.h"

#include <QDebug>
#include <QJsonObject>
#include <QJsonValue>
#include <QJsonArray>

namespace {

struct MessageFields {
    static constexpr const char* id = "id";
    static constexpr const char* chat = "chat";
    static constexpr const char* sender = "sender";
    static constexpr const char* sendedAt = "sended_at";
    static constexpr const char* content = "content";

    static QVector<const char*> names;
};

QVector<const char*> MessageFields::names = {
    MessageFields::id, MessageFields::chat, MessageFields::sender,
    MessageFields::sendedAt, MessageFields::content
};

bool hasRequiredFields(const QJsonObject& modelObj) {
    for(const auto& field : MessageFields::names)
        if(!modelObj.contains(field))
            return false;
    return true;
}

}

namespace dialogus::models {

Message::Message(
    MessageId id,
    UserId senderId,
    ChatId fromChat,
    time_point sendedAt,
    std::unique_ptr<dsl_schema::ContentNode>&& content
    ) : m_id(id),
    m_chat(fromChat),
    m_sender(senderId),
    m_content(std::move(content)),
    m_sendedAt(sendedAt)
{
    qDebug() << "Message::Message(MessageId id, UserId senderId, ChatId fromChat, time_point sendedAt, std::unique_ptr<dsl_schema::ContentNode> content)";
    qDebug() << "args: id=" << id << ", chat_id=" << fromChat << ", sender=" << senderId
             << ", sended_at=" << sendedAt.time_since_epoch().count() << ", content="
             << content->toJson();
}

MessageId Message::id() const
{
    return this->m_id;
}

ChatId Message::chat() const
{
    return this->m_chat;
}

UserId Message::sender() const
{
    return this->m_sender;
}

Message::time_point Message::sendedAt() const
{
    return this->m_sendedAt;
}

dsl_schema::ContentNode* Message::content() const
{
    return this->m_content.get();
}

QJsonObject Message::toJson() const
{
    QJsonObject message;
    message[MessageFields::id] = static_cast<qlonglong>(this->m_id);
    message[MessageFields::chat] = static_cast<qlonglong>(this->m_chat);
    message[MessageFields::sender] = static_cast<qlonglong>(this->m_sender);
    message[MessageFields::content] = this->m_content->toJson();
    message[MessageFields::sendedAt] = static_cast<qlonglong>(
                this->m_sendedAt.time_since_epoch().count()
            );
    return message;
}

void Message::fromJson(const QJsonObject &modelObj)
{
    if(!hasRequiredFields(modelObj))
        throw std::runtime_error("Message::fromJson: model object has not all required fields");

    this->m_id = modelObj[MessageFields::id].toInteger();
    this->m_chat = modelObj[MessageFields::chat].toInteger();
    this->m_sender = modelObj[MessageFields::sender].toInteger();
    this->m_sendedAt = time_point{
        std::chrono::nanoseconds {
            modelObj[MessageFields::sendedAt].toInteger()
        }
    };
    this->m_content->fromJson(modelObj[MessageFields::content].toObject());
}

}
