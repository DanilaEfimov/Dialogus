#ifndef NOSUCHUSEREXCEPTION_H
#define NOSUCHUSEREXCEPTION_H

#include "nosuchidexception.h"

namespace dialogus::exceptions {

class NoSuchUserException : public NoSuchIdException
{
public:
    NoSuchUserException(std::string msg, int64_t id);
};

}

#endif // NOSUCHUSEREXCEPTION_H
