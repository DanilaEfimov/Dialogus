#ifndef MISSEDFIELDEXCEPTION_H
#define MISSEDFIELDEXCEPTION_H

#include "invalidargumentexception.h"

namespace dialogus::exceptions {

enum class RequiredFieldType {
    Integer,
    Boolean,
    String,
    Array,
    Float,
    Object
};

class MissedFieldException : public InvalidArgumentException
{
public:
    MissedFieldException(std::string msg, std::string field, RequiredFieldType type);
};

}

#endif // MISSEDFIELDEXCEPTION_H
