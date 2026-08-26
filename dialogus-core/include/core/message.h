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

private:
    MessageId m_id;
    ChatId m_chat;
    UserId m_sender;
    time_point m_sendedAt;
    std::unique_ptr<dsl_schema::ContentNode> content;
};

}

#endif // MESSAGE_H
