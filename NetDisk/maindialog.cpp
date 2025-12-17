#include "maindialog.h"
#include "ui_maindialog.h"
#include<QDebug>
#include<QFileDialog>
#include<QMessageBox>

MainDialog::MainDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::MainDialog)
{
    ui->setupUi(this);
    //设置默认页面
    ui->sw_page->setCurrentIndex(0);
    //传输默认页面
    ui->tw_transmit->setCurrentIndex(2);
    //设置标题
    setWindowTitle("我的网盘");
    //设置系统默认路径
    //设置最小最大化
    this->setWindowFlags(Qt::WindowMinMaxButtonsHint|Qt::WindowCloseButtonHint);

    ui->pb_hsz->setFlat(true);
    ui->pb_file->setFlat(true);
    ui->pb_share->setFlat(true);
    ui->pb_store->setFlat(true);
    ui->pb_transmit->setFlat(true);


    //创建三个图标 :/表示当前目录下
    QAction* myact_addfolder=new QAction(QIcon(":/images/folder.png"),"添加文件夹");
    QAction* myact_uploadfile=new QAction(QIcon(":/images/file.png"),"上传文件");
    QAction* myact_uploadfolder=new QAction(QIcon(":/images/folder.png"),"上传文件夹");

    m_menuAddFile.addAction(myact_addfolder);
    m_menuAddFile.addSeparator();
    m_menuAddFile.addAction(myact_uploadfile);
    m_menuAddFile.addSeparator();
    m_menuAddFile.addAction(myact_uploadfolder);

    connect(myact_addfolder,SIGNAL(triggered(bool)),this,SLOT(slot_addfolder(bool)));
    connect(myact_uploadfile,SIGNAL(triggered(bool)),this,SLOT(slot_uploadfile(bool)));
    connect(myact_uploadfolder,SIGNAL(triggered(bool)),this,SLOT(slot_uploadfolder(bool)));

    //QAction* myact_addfolder=new QAction(QIcon(":/images/file.png"),"添加文件夹");
    QAction* myact_downfile=new QAction("下载文件");
    QAction* myact_sharefile=new QAction("分享文件");
    QAction* myact_deletefile=new QAction("删除文件");
    QAction* myact_getsharefile=new QAction("获取分享文件");

    m_menuFileInfo.addAction(myact_addfolder);
    m_menuFileInfo.addSeparator();
    m_menuFileInfo.addAction(myact_downfile);
    m_menuFileInfo.addSeparator();
    m_menuFileInfo.addAction(myact_sharefile);
    m_menuFileInfo.addSeparator();
    m_menuFileInfo.addAction(myact_deletefile);
    m_menuFileInfo.addSeparator();
    m_menuFileInfo.addAction(myact_getsharefile);

    connect(myact_downfile,SIGNAL(triggered(bool)),this,SLOT(slot_downfile(bool)));
    connect(myact_sharefile,SIGNAL(triggered(bool)),this,SLOT(slot_sharefile(bool)));
    connect(myact_deletefile,SIGNAL(triggered(bool)),this,SLOT(slot_sharefile(bool)));
    connect(myact_getsharefile,SIGNAL(triggered(bool)),this,SLOT(slot_getsharefile(bool)));

    connect(ui->table_download,&QTableWidget::customContextMenuRequested,this,
            [this](QPoint){this->m_menuDownload.exec(QCursor::pos());});
    connect(ui->table_upload,&QTableWidget::customContextMenuRequested,this,
            [this](QPoint){this->m_menuUpload.exec(QCursor::pos());});

    QAction* actionUploadPause=new QAction("暂停");
    QAction* actionUploadResume=new QAction("开始");
    QAction* actionDownloadPause=new QAction("暂停");
    QAction* actionDownloadResume=new QAction("开始");
    m_menuUpload.addAction(actionUploadPause);
    m_menuUpload.addAction(actionUploadResume);
    m_menuUpload.addAction("全部暂停");
    m_menuUpload.addAction("全部开始");

    m_menuDownload.addAction(actionDownloadPause);
    m_menuDownload.addAction(actionDownloadResume);
    m_menuDownload.addAction("全部暂停");
    m_menuDownload.addAction("全部开始");

    connect(actionUploadPause,SIGNAL(triggered(bool)),this,SLOT(slot_uploadPause(bool)));
    connect(actionUploadResume,SIGNAL(triggered(bool)),this,SLOT(slot_uploadResume(bool)));
    connect(actionDownloadPause,SIGNAL(triggered(bool)),this,SLOT(slot_downloadPause(bool)));
    connect(actionDownloadResume,SIGNAL(triggered(bool)),this,SLOT(slot_downloadResume(bool)));

}

MainDialog::~MainDialog()
{
    delete ui;
}

void MainDialog::closeEvent(QCloseEvent *event)
{
    if(QMessageBox::question(this,"退出提示","是否退出")
            ==QMessageBox::Yes)
    {
        event->accept();
        Q_EMIT SIG_close();
    }else{
        event->ignore();
    }
}


void MainDialog::on_pb_file_clicked()
{
    ui->sw_page->setCurrentIndex(0);
}


void MainDialog::on_pb_transmit_clicked()
{
    ui->sw_page->setCurrentIndex(1);
}


void MainDialog::on_pb_share_clicked()
{
    ui->sw_page->setCurrentIndex(2);
}

void MainDialog::on_pb_add_clicked()
{
    m_menuAddFile.exec(QCursor::pos());
}

void MainDialog::setInfo(QString name)
{
    ui->pb_name->setText(name);
}

#include<QInputDialog>
void MainDialog::slot_addfolder(bool)
{
    qDebug()<<__func__;
    QString name = QInputDialog::getText(this,"添加文件夹","输入名称");
    if(name.isEmpty()||name.remove(" ").isEmpty()){
        QMessageBox::about(this,"警告","非法输入");
        return;
    }
    //信息过滤
    if(name.contains("\\")||name.contains("*")||name.contains("<")||name.contains(">")||name.contains("|")||name.contains("\"")||name.contains("/")||name.contains(":")||name.contains("?")){
        QMessageBox::about(this,"警告","名字不合法");
        return;
    }
    //是否秒传

    QString dir = ui->lb_path->text();
    emit SIG_addfolder(name,dir);

}

void MainDialog::slot_uploadfile(bool)
{
    qDebug()<<__func__;
    //弹出窗口 选择文件
    QString path=QFileDialog::getOpenFileName(this,"选择文件","./");

    //目前上传有没有一样的文件，如果是 取消 todo

    //发送信号，核心类处理，传递信息，传递什么文件，到什么路径下
    QString dir=ui->lb_path->text();

    emit SIG_uploadFile(path,dir);
}

void MainDialog::slot_uploadfolder(bool)
{
    qDebug()<<__func__;
    //点击 弹出文件选择对话框 选择路径
    QString path = QFileDialog::getExistingDirectory(this,"选择文件夹","./");
    //判断非空
    if(path.size() == 0){
        printf("path is empty\n");
        return;
    }
    //过滤

    //发送信号，发送什么路径的文件夹，到什么目录
    Q_EMIT SIG_uploadfolder(path,ui->lb_path->text());
}

#include<iostream>
void MainDialog::slot_downfile(bool)
{
    //遍历目录
    std::cout<<__func__<<std::endl;
    int rows=ui->tw_file->rowCount();
    QString dir=ui->lb_path->text();
    for(int i=0;i<rows;i++){
        //查看是否被选中
        MyTableWidgetItem* item=(MyTableWidgetItem*)ui->tw_file->item(i,0);
        //查看是否勾选
        if(item->checkState()==Qt::Checked){
            if(item->m_info.type=="file"){
                emit SIG_DownloadFile(item->m_info.fileid,dir);
            }else{
                emit SIG_DownloadFolder(item->m_info.fileid,dir);
            }
        }
    }

}

void MainDialog::slot_sharefile(bool)
{
    qDebug()<<__func__;
    //遍历列表，查看是否打勾
    //放入到数组中
    QVector<int> vec;
    int count = ui->tw_file->rowCount();
    for(int i = 0;i<count;i++){
        MyTableWidgetItem* item0 = (MyTableWidgetItem*)ui->tw_file->item(i,0);
        if(item0->checkState() == Qt::Checked){
            vec.push_back(item0->m_info.fileid);
        }
    }
    Q_EMIT SIG_sharefile(vec,ui->lb_path->text());
}

void MainDialog::slot_deletefile(bool)
{

}

void MainDialog::slot_getsharefile(bool)
{
    qDebug()<<__func__;
    //获取分享码
    QString txt = QInputDialog::getText(this,"获取分享码","分享码:");
    //过滤信息
    int count = txt.toInt();
    if(txt.size()<9||count<100000000||count>1000000000){
        QMessageBox::about(this,"提示","分享码错误");
    }
    //发送信号给kernal类，给服务端
    Q_EMIT SIG_getsharefile(count,ui->lb_path->text());

}


void MainDialog::slot_uploadPause(bool)
{
    qDebug()<<"上传暂停";
    //遍历表单
    int rows=ui->table_upload->rowCount();
    for(int i=0;i<rows;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_upload->item(i,0);
        //查看是否打勾
        if(item0->checkState()==Qt::Checked){
            QPushButton* button = (QPushButton*)ui->table_upload->cellWidget(i,5);
            //查看按钮状态，切换文字，发送信号
            if(button->text()=="暂停"){
                button->setText("继续");
                //设置文件信息结构体标志位
                Q_EMIT SIG_setUploadPause(item0->m_info.timestemp,1);
            }
        }
    }
}

void MainDialog::slot_uploadResume(bool)
{
    qDebug()<<"上传继续";
    //遍历表单
    int rows=ui->table_upload->rowCount();
    for(int i=0;i<rows;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_upload->item(i,0);
        //查看是否打勾
        if(item0->checkState()==Qt::Checked){
            QPushButton* button = (QPushButton*)ui->table_upload->cellWidget(i,5);
            //查看按钮状态，切换文字，发送信号
            if(button->text()=="继续"){
                button->setText("暂停");
                //设置文件信息结构体标志位
                Q_EMIT SIG_setUploadPause(item0->m_info.timestemp,0);
            }
        }
    }
}

void MainDialog::slot_downloadPause(bool)
{
    qDebug()<<"下载暂停";
    //遍历表单
    int rows=ui->table_download->rowCount();
    for(int i=0;i<rows;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_download->item(i,0);
        //查看是否打勾
        if(item0->checkState()==Qt::Checked){
            QPushButton* button = (QPushButton*)ui->table_download->cellWidget(i,5);
            //查看按钮状态，切换文字，发送信号
            if(button->text()=="暂停"){
                button->setText("继续");
                //设置文件信息结构体标志位
                Q_EMIT SIG_setDownloadPause(item0->m_info.timestemp,1);
            }
        }
    }
}

void MainDialog::slot_downloadResume(bool)
{
    qDebug()<<"下载继续";
    //遍历表单
    int rows=ui->table_download->rowCount();
    for(int i=0;i<rows;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_download->item(i,0);
        //查看是否打勾
        if(item0->checkState()==Qt::Checked){
            QPushButton* button = (QPushButton*)ui->table_download->cellWidget(i,5);
            //查看按钮状态，切换文字，发送信号
            if(button->text()=="继续"){
                button->setText("暂停");
                //设置文件信息结构体标志位
                Q_EMIT SIG_setDownloadPause(item0->m_info.timestemp,0);
            }
        }
    }
}



#include"mytablewidgetitem.h"
#include<QProgressBar>
void MainDialog::slot_insertUploadFile(FileInfo info)
{
    int rows=ui->table_upload->rowCount()+1;
    ui->table_upload->setRowCount(rows);
    rows=rows-1;

    MyTableWidgetItem* item0=new MyTableWidgetItem;
    item0->slot_setInfo(info);
    ui->table_upload->setItem(rows,0,item0);
    QTableWidgetItem* item1=new QTableWidgetItem(FileInfo::GetSize(info.size));
    ui->table_upload->setItem(rows,1,item1);
    QTableWidgetItem* item2=new QTableWidgetItem(info.time);
    ui->table_upload->setItem(rows,2,item2);
    QTableWidgetItem* item3=new QTableWidgetItem("飞速下载");
    ui->table_upload->setItem(rows,3,item3);
    QProgressBar* progress=new QProgressBar;
    progress->setMaximum(info.size);
    ui->table_upload->setCellWidget(rows,4,progress);

    QPushButton* button=new QPushButton;
    if(info.isPause==0){
        button->setText("暂停");
    }else{
        button->setText("继续");
    }
    ui->table_upload->setCellWidget(rows,5,button);
}

void MainDialog::slot_insertUploadFileComplete(FileInfo info)
{
    int rows=ui->table_complete->rowCount()+1;
    ui->table_complete->setRowCount(rows);
    rows=rows-1;

    MyTableWidgetItem* item0=new MyTableWidgetItem;
    item0->slot_setInfo(info);
    ui->table_complete->setItem(rows,0,item0);
    QTableWidgetItem* item1=new QTableWidgetItem(FileInfo::GetSize(info.size));
    ui->table_complete->setItem(rows,1,item1);
    QTableWidgetItem* item2=new QTableWidgetItem(info.time);
    ui->table_complete->setItem(rows,2,item2);
    QTableWidgetItem* item3=new QTableWidgetItem("上传完成");
    ui->table_complete->setItem(rows,3,item3);
}

void MainDialog::slot_insertDownloadFileComplete(FileInfo info)
{
    int rows=ui->table_complete->rowCount()+1;
    ui->table_complete->setRowCount(rows);
    rows=rows-1;

    MyTableWidgetItem* item0=new MyTableWidgetItem;
    item0->slot_setInfo(info);
    ui->table_complete->setItem(rows,0,item0);
    QTableWidgetItem* item1=new QTableWidgetItem(FileInfo::GetSize(info.size));
    ui->table_complete->setItem(rows,1,item1);
    QTableWidgetItem* item2=new QTableWidgetItem(info.time);
    ui->table_complete->setItem(rows,2,item2);
    QPushButton* button=new QPushButton();
    button->setIcon(QIcon(":/images/folder.png"));
    button->setFlat(true);//设置扁平
    button->setToolTip(info.absolutePath);
    connect(button,SIGNAL(clicked(bool)),this,SLOT(slot_openPath(bool)));
    ui->table_complete->setCellWidget(rows,3,button);
}

void MainDialog::slot_insertShareFileitems(QString filename, int size, QString timestemp, int link)
{
    int rows=ui->table_share->rowCount()+1;
    ui->table_share->setRowCount(rows);
    rows=rows-1;

    QTableWidgetItem* item0=new QTableWidgetItem(filename);
    ui->table_share->setItem(rows,0,item0);
    QTableWidgetItem* item1=new QTableWidgetItem(FileInfo::GetSize(size));
    ui->table_share->setItem(rows,1,item1);
    QTableWidgetItem* item2=new QTableWidgetItem(QString(timestemp));
    ui->table_share->setItem(rows,2,item2);
    QTableWidgetItem* item3=new QTableWidgetItem(QString::number(link));
    ui->table_share->setItem(rows,3,item3);

}

#include<QProcess>
void MainDialog::slot_openPath(bool flag){
    QPushButton* button=(QPushButton*)QObject::sender();
    QString path=button->toolTip();
    path.replace('/','\\');
    //通过Qt打开进程
    QProcess process;
    QStringList lst;
    lst<<QString("/select,")<<path;
    process.startDetached("explorer",lst);
}

void MainDialog::slot_UpdateUploadFileProcess(int timestemp, int pos)
{
    //遍历，查看哪一行和timestemp匹配
    int row=ui->table_upload->rowCount();
    for(int i=0;i<row;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_upload->item(i,0);
        if(timestemp==item0->m_info.timestemp){
            //匹配，更新进度
            QProgressBar* item4=(QProgressBar*)ui->table_upload->cellWidget(i,4);
            item0->m_info.pos=pos;
            item4->setValue(pos);
            //是否到结尾
            if(item4->value()>=item4->maximum()){
                //是，删除上传中，添加到已完成
                slot_insertUploadFileComplete(item0->m_info);
                slot_deleteUploadFileByrow(i);
                return;
            }
        }
    }
}

#include<iostream>
using namespace std;
void MainDialog::slot_UpdatedownloadFileProcess(int timestemp, int pos)
{
    int row = ui->table_download->rowCount();
    for(int i = 0; i < row; i++) {
        MyTableWidgetItem* item0 = (MyTableWidgetItem*)ui->table_download->item(i, 0);
        if(timestemp == item0->m_info.timestemp) {
            QProgressBar* item4 = (QProgressBar*)ui->table_download->cellWidget(i, 4);
            item0->m_info.pos = pos;
            item4->setValue(pos);
            if(item4->value() + 1 >= item4->maximum()) {
                slot_insertDownloadFileComplete(item0->m_info);
                slot_deleteDownloadFileByrow(i);
                return;
            }
        }
    }
}

void MainDialog::slot_deleteUploadFileByrow(int row)
{

}

void MainDialog::slot_deleteDownloadFileByrow(int row)
{

}

void MainDialog::slot_showFileList(FileInfo& info)
{
    int rows=ui->tw_file->rowCount()+1;
    ui->tw_file->setRowCount(rows);
    rows=rows-1;

    MyTableWidgetItem* item0=new MyTableWidgetItem;
    item0->slot_setInfo(info);
    ui->tw_file->setItem(rows,0,item0);
    QTableWidgetItem* item1=new QTableWidgetItem(FileInfo::GetSize(info.size));
    ui->tw_file->setItem(rows,1,item1);
    QTableWidgetItem* item2=new QTableWidgetItem(info.time);
    ui->tw_file->setItem(rows,2,item2);
}

void MainDialog::slet_insertDownloadFile(FileInfo info)
{
    int rows=ui->table_download->rowCount()+1;
    ui->table_download->setRowCount(rows);
    rows=rows-1;

    MyTableWidgetItem* item0=new MyTableWidgetItem;
    item0->slot_setInfo(info);
    ui->table_download->setItem(rows,0,item0);
    QTableWidgetItem* item1=new QTableWidgetItem(FileInfo::GetSize(info.size));
    ui->table_download->setItem(rows,1,item1);
    QTableWidgetItem* item2=new QTableWidgetItem(info.time);
    ui->table_download->setItem(rows,2,item2);
    QTableWidgetItem* item3=new QTableWidgetItem("飞速下载");
    ui->table_download->setItem(rows,3,item3);
    QProgressBar* progress=new QProgressBar;
    progress->setMaximum(info.size);
    ui->table_download->setCellWidget(rows,4,progress);

    QPushButton* button=new QPushButton;
    if(info.isPause==0){
        button->setText("暂停");
    }else{
        button->setText("继续");
    }
    ui->table_download->setCellWidget(rows,5,button);
}

FileInfo &MainDialog::slot_getUploadFileInfoByTimestemp(int timestemp)
{
    int rows=ui->table_upload->rowCount();
    for(int i=0;i<rows;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_upload->item(i,0);
        if(item0->m_info.timestemp==timestemp){
            return item0->m_info;
        }
    }
}

void MainDialog::slot_deleteAllfileInfo()
{
    int rows = ui->tw_file->rowCount();
    for(int i = rows;i>=0;i--){
        ui->tw_file->removeRow(i);
    }
}

void MainDialog::slot_deleteAllSharefileInfo()
{
    int rows = ui->table_share->rowCount();
    for(int i = rows;i>=0;i--){
        ui->table_share->removeRow(i);
    }
}

FileInfo &MainDialog::slot_getDownloadFileInfoByTimestemp(int timestemp)
{
    int rows=ui->table_download->rowCount();
    for(int i=0;i<rows;i++){
        MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->table_download->item(i,0);
        if(item0->m_info.timestemp==timestemp){
            return item0->m_info;
        }
    }
}


void MainDialog::on_tw_file_cellClicked(int row, int column)
{
    MyTableWidgetItem* item0=(MyTableWidgetItem*)ui->tw_file->item(row,0);
    if(item0->checkState()==Qt::Checked){
        item0->setCheckState(Qt::Unchecked);
    }else{
        item0->setCheckState(Qt::Checked);
    }
}


void MainDialog::on_tw_file_customContextMenuRequested(const QPoint &pos)
{
    m_menuFileInfo.exec(QCursor::pos());
}

void MainDialog::on_tw_file_cellDoubleClicked(int row, int column)
{
    //首先拿到双击文件夹那行的文件名字
    MyTableWidgetItem* item0 = (MyTableWidgetItem*)ui->tw_file->item(row,0);
    //判断是不是文件夹，是文件夹可以跳转（是文件，可以打开文件）
    qDebug()<<item0->m_info.type<<endl;
    if(item0->m_info.type == "folder"){
        //设置路径信息
        QString dir = ui->lb_path->text()+item0->m_info.name+"/";
        ui->lb_path->setText(dir);
        //发送信号，更新当前目录，刷新文件目录
        Q_EMIT SIG_changeDir(dir);
    }else if(item0->m_info.type == "file"){
        //文件打开
    }else{
        //视频播放
        if(QMessageBox::question(this,"提示","是否需要播放视频") == QMessageBox::Yes){
            //发送信号给kernal,关闭当前main窗口,打开播放器
            int fid = item0->m_info.fileid;
            QString dir = ui->lb_path->text();
            qDebug()<<dir;
            Q_EMIT SIG_showvideo(fid,dir);
        }
    }
}


void MainDialog::on_pb_prev_clicked()
{
    //获取全部路径
    QString path = ui->lb_path->text();
    //判断是不是"/"
    if(path == "/") return;
    //找到最右边"/",从它开始向做找"/"
    path = path.left(path.lastIndexOf("/"));
    //新找到的"/"和左边所有的字符
    path = path.left(path.lastIndexOf("/")+1);
    ui->lb_path->setText(path);
    //跳转路径
    Q_EMIT SIG_changeDir(path);
}

