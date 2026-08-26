#ifndef INVALIDARGUMENTEXCEPTION_H
#define INVALIDARGUMENTEXCEPTION_H

#include "base.h"

namespace dialogus::exceptions {

class InvalidArgumentException : public DialogusException
{
public:
    InvalidArgumentException(const char* msg);
};

}

#endif // INVALIDARGUMENTEXCEPTION_H
