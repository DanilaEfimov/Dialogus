#include "exceptions/nosuchuserexception.h"

namespace dialogus::exceptions {

NoSuchUserException::NoSuchUserException(const char *msg)
    : DialogusException(msg)
{}

}
