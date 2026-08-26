#include "exceptions/nosuchuserexception.h"

namespace dialogus::exceptions {

NoSuchUserException::NoSuchUserException(std::string msg, int64_t id)
    : NoSuchIdException(msg, id)
{}

}
