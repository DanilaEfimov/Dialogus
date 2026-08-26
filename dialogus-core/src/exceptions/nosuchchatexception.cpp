#include "exceptions/nosuchchatexception.h"

namespace dialogus::exceptions {

NoSuchChatException::NoSuchChatException(std::string msg)
    : DialogusException(msg)
{}

}
