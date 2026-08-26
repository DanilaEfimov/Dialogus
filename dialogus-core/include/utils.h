#ifndef UTILS_H
#define UTILS_H

#include <QJsonArray>
#include <QVector>

namespace dialogus::utils {

template<typename T>
requires std::is_trivial_v<T>
inline QJsonArray toJson(const QVector<T>& vec) {
    QJsonArray array;
    for(const auto& item : vec) {
        array.append(item);
    }
    return array;
}

template<typename T>
requires std::is_trivial_v<T>
inline QJsonArray toJson(QVector<T>&& vec) {
    QJsonArray array;
    for(auto&& item : vec){
        array.append(std::move(item));
    }
    return array;
}

}

#endif // UTILS_H
