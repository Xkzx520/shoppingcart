#include "mainwindow.h"
#include <QApplication>
#include <QCoreApplication>
#include <QApplication>
#include "book.h"
#include "cart_item.h"
#include "checkout_system.h"
#include "member.h"
#include "shopping_cart.h"
#include "filestream.h"
#include <QDir>
int main(int argc, char *argv[])
{
    QApplication a(argc,argv);

    MainWindow w;
    w.show();

    return a.exec();
}

