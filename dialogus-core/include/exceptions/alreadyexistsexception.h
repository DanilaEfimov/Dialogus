#ifndef ALREADYEXISTSEXCEPTION_H
#define ALREADYEXISTSEXCEPTION_H

#include "base.h"

namespace dialogus::exceptions {

class AlreadyExistsException : public DialogusException
{
public:
    AlreadyExistsException(std::string msg);
};

}

#endif // ALREADYEXISTSEXCEPTION_H
