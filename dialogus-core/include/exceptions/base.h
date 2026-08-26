#ifndef BASE_H
#define BASE_H

#include <stdexcept>

namespace dialogus::exceptions {

class DialogusException : public std::exception
{
    DialogusException(const char* msg)
        : std::exception(msg)
    {}

    virtual ~DialogusException() = default;
};

}

#endif // BASE_H
