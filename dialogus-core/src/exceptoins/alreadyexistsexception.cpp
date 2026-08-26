#include "exceptions/alreadyexistsexception.h"

namespace dialogus::exceptions {

AlreadyExistsException::AlreadyExistsException(const char* msg)
    : DialogusException(msg)
{}

}
