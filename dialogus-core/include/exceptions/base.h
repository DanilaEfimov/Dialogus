#ifndef BASE_H
#define BASE_H

#include <stdexcept>
#include <string>

namespace dialogus::exceptions {

class DialogusException : public std::exception
{
    std::string m_what;

public:
    DialogusException(std::string msg)
        : m_what(msg)
    {}

    virtual ~DialogusException() = default;
};

}

#endif // BASE_H
