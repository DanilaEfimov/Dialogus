#ifndef NOSUCHMESSAGEEXCEPTION_H
#define NOSUCHMESSAGEEXCEPTION_H

#include "base.h"

namespace dialogus::exceptions {

class NoSuchMessageException : public DialogusException
{
public:
    NoSuchMessageException(std::string msg);
};

}

#endif // NOSUCHMESSAGEEXCEPTION_H
