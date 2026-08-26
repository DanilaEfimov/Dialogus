#ifndef MESSAGE_H
#define MESSAGE_H

#include "alias.h"
#include "dsl_schema/content_node.h"

#include <chrono>
#include <memory>

namespace dialogus::models {

using namespace dialogus::core;

class Message
{
public:
    using time_point = std::chrono::system_clock::time_point;

    Message() = default;
    explicit Message(MessageId id, UserId senderId, ChatId fromChat,
                     std::unique_ptr<dsl_schema::ContentNode> content);

    MessageId id() const;
    ChatId chat() const;
    UserId sender() const;
    time_point sendedAt() const;
    dsl_schema::ContentNode*content() const;

private:
    MessageId m_id;
    ChatId m_chat;
    UserId m_sender;
    time_point m_sendedAt;
    std::unique_ptr<dsl_schema::ContentNode> m_content;
};

}

#endif // MESSAGE_H
