#include "mytablewidgetitem.h"
#include<QDebug>

MyTableWidgetItem::MyTableWidgetItem()
{

}

void MyTableWidgetItem::slot_setInfo(FileInfo info)
{
    m_info=info;

    this->setText(info.name);
    if(info.type=="file"){
        this->setIcon(QIcon(":/images/file.png"));
    }else if(info.type=="folder"){
        this->setIcon(QIcon(":/images/folder.png"));
    }else{
        this->setIcon(QIcon(":/images/play.png"));
    }

    this->setCheckState(Qt::Unchecked);
}
