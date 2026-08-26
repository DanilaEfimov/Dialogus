#include "exceptions/invalidargumentexception.h"

namespace dialogus::exceptions {

InvalidArgumentException::InvalidArgumentException(const char* msg)
    : DialogusException(msg)
{}

}
