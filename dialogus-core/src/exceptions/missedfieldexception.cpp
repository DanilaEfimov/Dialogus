#include "exceptions/missedfieldexception.h"
#include "fmt/format.h"

namespace {

using namespace dialogus::exceptions;

constexpr std::string toString(dialogus::exceptions::RequiredFieldType type)
{
    switch(type){
        case RequiredFieldType::Array: return "array";
        case RequiredFieldType::Boolean: return "bool";
        case RequiredFieldType::Float: return "float";
        case RequiredFieldType::Integer: return "int";
        case RequiredFieldType::Object: return "object";
        case RequiredFieldType::String: return "string";
    default:
        return "unknown";
    }
}

}

namespace dialogus::exceptions {

MissedFieldException::MissedFieldException(
        std::string msg,
        std::string field,
        RequiredFieldType type)
    : InvalidArgumentException(
        fmt::format("{} (field={}, type={})", msg, field, toString(type))
    )
{}

}
