#include "tagmanager.h"
#include <taglib/fileref.h>
#include <taglib/tag.h>

TagManager::TagManager(QObject *parent) : QObject(parent) {}

QVariantMap TagManager::readTags(const QString &path)
{
    QVariantMap out;

    TagLib::FileRef f(path.toUtf8().constData());
    if (f.isNull() || !f.tag())
        return out;

    auto *t = f.tag();

    out["title"]  = QString::fromStdString(t->title().to8Bit(true));
    out["artist"] = QString::fromStdString(t->artist().to8Bit(true));
    out["album"]  = QString::fromStdString(t->album().to8Bit(true));
    out["genre"]  = QString::fromStdString(t->genre().to8Bit(true));
    out["year"]   = t->year();

    return out;
}

bool TagManager::writeTags(const QString &path, const QVariantMap &d)
{
    TagLib::FileRef f(path.toUtf8().constData());
    if (f.isNull() || !f.tag())
        return false;

    auto *t = f.tag();

    t->setTitle( d["title"].toString().toStdString() );
    t->setArtist( d["artist"].toString().toStdString() );
    t->setAlbum( d["album"].toString().toStdString() );
    t->setGenre( d["genre"].toString().toStdString() );
    t->setYear( d["year"].toInt() );

    return f.file()->save();
}
