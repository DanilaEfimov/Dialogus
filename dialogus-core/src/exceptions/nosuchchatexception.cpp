#include "exceptions/nosuchchatexception.h"

namespace dialogus::exceptions {

NoSuchChatException::NoSuchChatException(std::string msg, int64_t id)
    : NoSuchIdException(msg, id)
{}

}
