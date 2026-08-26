#ifndef NOSUCHMESSAGEEXCEPTION_H
#define NOSUCHMESSAGEEXCEPTION_H

#include "exceptions/nosuchidexception.h"

namespace dialogus::exceptions {

class NoSuchMessageException : public NoSuchIdException
{
public:
    NoSuchMessageException(std::string msg, int64_t id);
};

}

#endif // NOSUCHMESSAGEEXCEPTION_H
