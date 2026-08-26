#ifndef NOSUCHIDEXCEPTION_H
#define NOSUCHIDEXCEPTION_H

#include "base.h"
#include <cstdint>

namespace dialogus::exceptions {

class NoSuchIdException : public DialogusException
{
    int64_t m_id;

public:
    NoSuchIdException(std::string msg, int64_t id);
};

}

#endif // NOSUCHIDEXCEPTION_H
