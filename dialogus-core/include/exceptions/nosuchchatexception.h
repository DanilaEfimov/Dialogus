#ifndef NOSUCHCHATEXCEPTION_H
#define NOSUCHCHATEXCEPTION_H

#include "base.h"

class NoSuchChatException : public DialogusException
{
public:
    NoSuchChatException(const char* msg);
};

#endif // NOSUCHCHATEXCEPTION_H
