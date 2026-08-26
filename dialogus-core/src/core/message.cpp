#include "core/message.h"

namespace dialogus::models {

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

}
