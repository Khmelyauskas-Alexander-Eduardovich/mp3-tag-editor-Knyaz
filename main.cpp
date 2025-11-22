#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQmlContext>

#include "tagmanager.h"

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    qmlRegisterType<TagManager>("TagLibModule", 1, 0, "TagManager");

    QQmlApplicationEngine engine;
    engine.load(QUrl(QStringLiteral("qrc:/qml/Main.qml")));

    return app.exec();
}
