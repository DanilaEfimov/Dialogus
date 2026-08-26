#include "exceptions/nosuchuserexception.h"

namespace dialogus::exceptions {

NoSuchUserException::NoSuchUserException(std::string msg)
    : DialogusException(msg)
{}

}
