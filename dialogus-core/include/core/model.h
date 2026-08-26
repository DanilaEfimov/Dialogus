#ifndef MODEL_H
#define MODEL_H

#include <QJsonObject>

namespace dialogus::models {

class Model {
public:
    virtual QJsonObject toJson() const = 0;
    virtual void fromJson(const QJsonObject& modelObj) = 0;
};

}

#endif // MODEL_H
