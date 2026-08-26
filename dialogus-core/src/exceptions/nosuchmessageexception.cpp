#include "exceptions/nosuchmessageexception.h"

namespace dialogus::exceptions {

NoSuchMessageException::NoSuchMessageException(const char* msg)
    : DialogusException(msg)
{}

}
