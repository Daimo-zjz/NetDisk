#include"ckernal.h"
#include <QApplication>


#undef main

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    CKernal::getInstance();


    return a.exec();
}
