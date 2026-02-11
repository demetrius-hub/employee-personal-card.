#include "mainwindow.h"
#include <QApplication>
#include <QStyleFactory>
#include <QPalette>

int main(int argc, char *argv[])
{
    qputenv("QT_QPA_PLATFORM", "windows:darkmode=0");

    QApplication a(argc, argv);

    qDebug() << QStyleFactory::keys();
    a.setStyle(QStyleFactory::create("Windows"));

    QPalette lightPalette;
    a.setPalette(lightPalette);

    MainWindow w;
    w.show();
    return a.exec();
}
