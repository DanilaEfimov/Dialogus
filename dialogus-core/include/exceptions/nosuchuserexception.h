#ifndef NOSUCHUSEREXCEPTION_H
#define NOSUCHUSEREXCEPTION_H

#include "base.h"

namespace dialogus::exceptions {

class NoSuchUserException : public DialogusException
{
public:
    NoSuchUserException(const char* msg);
};

}

#endif // NOSUCHUSEREXCEPTION_H
