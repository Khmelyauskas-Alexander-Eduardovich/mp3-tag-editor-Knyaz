#pragma once
#include <QObject>
#include <QVariantMap>

class TagManager : public QObject {
    Q_OBJECT
public:
    explicit TagManager(QObject *parent = nullptr);

    Q_INVOKABLE QVariantMap readTags(const QString &path);
    Q_INVOKABLE bool writeTags(const QString &path, const QVariantMap &data);
};
