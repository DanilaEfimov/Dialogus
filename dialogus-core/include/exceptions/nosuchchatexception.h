#ifndef NOSUCHCHATEXCEPTION_H
#define NOSUCHCHATEXCEPTION_H

#include "nosuchidexception.h"

namespace dialogus::exceptions {

class NoSuchChatException : public NoSuchIdException
{
public:
    NoSuchChatException(std::string msg, int64_t id);
};

}

#endif // NOSUCHCHATEXCEPTION_H
