#ifndef UTILS_H
#define UTILS_H

#include <QJsonArray>
#include <QVector>
#include <QString>

namespace dialogus::utils {

template<typename T>
requires std::is_trivial_v<T>
|| std::is_same_v<QString, T>
inline QJsonArray toJson(const QVector<T>& vec) {
    QJsonArray array;
    for(const auto& item : vec) {
        if constexpr (std::is_same_v<T, bool>)
            array.append(static_cast<bool>(item));
        else if constexpr (std::is_integral_v<T>)
            array.append(static_cast<qint64>(item));
        else
            array.append(item);
    }
    return array;
}

template<typename T>
requires std::is_trivial_v<T>
|| std::is_same_v<QString, T>
inline QJsonArray toJson(QVector<T>&& vec) {
    QJsonArray array;
    for(auto&& item : vec){
        if constexpr (std::is_same_v<T, bool>)
            array.append(item.toBool());
        else if constexpr (std::is_integral_v<T>)
            array.append(item.toInteger());
        else if constexpr (std::is_same_v<QString, T>)
            array.append(std::move(item.toString()));
        else
            array.append(std::move(item));
    }
    return array;
}

template<typename T>
requires std::is_trivial_v<T>
|| std::is_same_v<QString, T>
inline QVector<T> toVector(const QJsonArray& array) {
    QVector<T> vec;
    for(const auto& item : array) {
        if constexpr (std::is_same_v<T, bool>)
            vec.append(item.toBool());
        else if constexpr (std::is_integral_v<T>)
            vec.append(static_cast<qint64>(item.toInteger()));
        else
            vec.append(item.toString());
    }
    return vec;
}

template<typename T>
requires std::is_trivial_v<T>
|| std::is_same_v<QString, T>
inline void toVector(const QJsonArray& array, QVector<T>& dest) {
    for(const auto& item : array) {
        if constexpr (std::is_same_v<T, bool>)
            dest.append(item.toBool());
        else if constexpr (std::is_integral_v<T>)
            dest.append(item.toInteger());
        else if constexpr (std::is_same_v<QString, T>)
            dest.append(item.toString());
        else
            dest.append(item);
    }
}

}

#endif // UTILS_H
