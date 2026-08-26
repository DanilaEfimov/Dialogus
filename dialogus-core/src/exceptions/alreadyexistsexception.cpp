#include "exceptions/alreadyexistsexception.h"

namespace dialogus::exceptions {

AlreadyExistsException::AlreadyExistsException(std::string msg)
    : DialogusException(msg)
{}

}
