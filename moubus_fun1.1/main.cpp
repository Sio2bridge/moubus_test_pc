#include "mainwindow.h"
#include <QDesktopWidget>
#include <QApplication>

int main(int argc, char *argv[])
{

    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle(QStringLiteral("Modbus功能码上位机"));
    w.setWindowIcon(QIcon("://logo.ico"));
    w.show();
    return a.exec();
}
