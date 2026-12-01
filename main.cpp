#include "designwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    designwindow w;
    w.show();
    return QApplication::exec();
}
