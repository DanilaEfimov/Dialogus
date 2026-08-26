#ifndef NOSUCHCHATEXCEPTION_H
#define NOSUCHCHATEXCEPTION_H

#include "base.h"

namespace dialogus::exceptions {

class NoSuchChatException : public DialogusException
{
public:
    NoSuchChatException(std::string msg);
};

}

#endif // NOSUCHCHATEXCEPTION_H
