#include "exceptions/nosuchchatexception.h"

namespace dialogus::exceptions {

NoSuchChatException::NoSuchChatException(const char* msg)
    : DialogusException(msg)
{}

}
