#ifndef ALREADYEXISTSEXCEPTION_H
#define ALREADYEXISTSEXCEPTION_H

#include "base.h"

namespace dialogus::exceptions {

class AlreadyExistsException : public DialogusException
{
public:
    AlreadyExistsException(const char* msg);
};

}

#endif // ALREADYEXISTSEXCEPTION_H
