#include "renamer-window.h"

#include <QApplication>
#include <QCommandLineParser>
#include <QCommandLineOption>
#include <QPalette>
#include <QColor>

int main(int argc, char *argv[])
{
    #ifdef Q_OS_WIN
    qputenv("QT_QPA_PLATFORM", "windows:darkmode=1");
    #endif

    QCoreApplication::setAttribute(Qt::AA_EnableHighDpiScaling);
    QGuiApplication::setHighDpiScaleFactorRoundingPolicy(Qt::HighDpiScaleFactorRoundingPolicy::PassThrough);

    QApplication a(argc, argv);

    QApplication::setStyle("Fusion");
    QApplication::setFont(QApplication::font("QAbstractItemView"));

    QCommandLineParser parser;
    parser.addOption(QCommandLineOption("light"));
    parser.addOption(QCommandLineOption("regex"));
    parser.process(a);

    if (!parser.isSet("light"))
    {       
        QPalette darkPalette = QApplication::palette();

        darkPalette.setColor(QPalette::Window, QColor(48,48,48));
        darkPalette.setColor(QPalette::WindowText, Qt::white);

        darkPalette.setColor(QPalette::Base, QColor(32,32,32));
        darkPalette.setColor(QPalette::Text, Qt::white);
        darkPalette.setColor(QPalette::AlternateBase, QColor(48,48,48));

        darkPalette.setColor(QPalette::Button, QColor(48,48,48));
        darkPalette.setColor(QPalette::ButtonText, Qt::white);

        QApplication::setPalette(darkPalette);
    }

    RenamerWindow w(parser.isSet("regex"));
    w.show();

    return a.exec();
}