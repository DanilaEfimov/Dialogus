#include "exceptions/invalidargumentexception.h"

namespace dialogus::exceptions {

InvalidArgumentException::InvalidArgumentException(std::string msg)
    : DialogusException(msg)
{}

}
