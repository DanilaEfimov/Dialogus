#include "exceptions/nosuchmessageexception.h"

namespace dialogus::exceptions {

NoSuchMessageException::NoSuchMessageException(std::string msg, int64_t id)
    : NoSuchIdException(msg, id)
{}

}
