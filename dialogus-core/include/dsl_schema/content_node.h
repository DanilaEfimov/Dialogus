#ifndef CONTENT_NODE_H
#define CONTENT_NODE_H

#include <QJsonObject>

namespace dialogus::dsl_schema {

class ContentNode {
public:
    virtual ~ContentNode() = default;

    virtual QJsonObject toJson() const = 0;
    virtual void fromJson(const QJsonObject &modelObj) = 0;
};

}

#endif // CONTENT_NODE_H
