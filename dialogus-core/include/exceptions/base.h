#ifndef BASE_H
#define BASE_H

#include <stdexcept>

namespace dialogus::exceptions {

class DialogusException : public std::exception
{
    virtual ~DialogusException() = default;
};

}

#endif // BASE_H
