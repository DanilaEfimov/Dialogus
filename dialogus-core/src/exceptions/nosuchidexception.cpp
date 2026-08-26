#include "exceptions/nosuchidexception.h"

namespace dialogus::exceptions {

NoSuchIdException::NoSuchIdException(std::string msg, int64_t id)
    : DialogusException(msg + std::string(" id=") + std::to_string(id)),
    m_id(id)
{}

}
