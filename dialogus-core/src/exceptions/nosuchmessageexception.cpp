#include "exceptions/nosuchmessageexception.h"

namespace dialogus::exceptions {

NoSuchMessageException::NoSuchMessageException(std::string msg)
    : DialogusException(msg)
{}

}
