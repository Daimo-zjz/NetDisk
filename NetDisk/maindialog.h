#ifndef MAINDIALOG_H
#define MAINDIALOG_H

#include <QDialog>
#include<QCloseEvent>
#include<QMenu>
#include"common.h"
#include"packdef.h"
#include"mytablewidgetitem.h"

QT_BEGIN_NAMESPACE
namespace Ui { class MainDialog; }
QT_END_NAMESPACE

class MainDialog : public QDialog
{
    Q_OBJECT
signals:
    void SIG_close();
    //上传什么文件，到什么绝对路径下
    void SIG_uploadFile(QString path,QString dir);
    //
    void SIG_uploadfolder(QString path,QString dir);

    //下载文件，文件夹
    void SIG_DownloadFile(int fileid,QString dir);
    void SIG_DownloadFolder(int fileid,QString dir);

    //信号，上传文件暂停 0开始，1暂停
    void SIG_setUploadPause(int timestemp,int isPause);
    //信号，下载文件暂停 0开始，1暂停
    void SIG_setDownloadPause(int timestemp,int isPause);
    void SIG_addfolder(QString name,QString dir);
    void SIG_changeDir(QString dir);
    void SIG_sharefile(QVector<int> vec,QString dir);
    void SIG_getsharefile(int txt,QString dir);
    //播放视频信号
    void SIG_showvideo(int fid,QString dir);
public:
    MainDialog(QWidget *parent = nullptr);
    ~MainDialog();

    void closeEvent(QCloseEvent* event);


public slots:
    void on_pb_file_clicked();

    void on_pb_transmit_clicked();

    void on_pb_share_clicked();

    void on_pb_add_clicked();

    void setInfo(QString name);

    //m_menu_addfile
    void slot_addfolder(bool);
    void slot_uploadfile(bool);
    void slot_uploadfolder(bool);

    //m_menu_fileinfo
    void slot_downfile(bool);
    void slot_sharefile(bool);
    void slot_deletefile(bool);
    void slot_getsharefile(bool);
    //m_menuUpload
    void slot_uploadPause(bool);
    void slot_uploadResume(bool);
    //m_menuDownload
    void slot_downloadPause(bool);
    void slot_downloadResume(bool);

    //向上传中插入上传的文件
    void slot_insertUploadFile(FileInfo info);
    //向已完成中插入已完成的文件
    void slot_insertUploadFileComplete(FileInfo info);
    //向已完成下载中插入下载完成的文件
    void slot_insertDownloadFileComplete(FileInfo info);
    //向分享文件中插入分享文件
    void slot_insertShareFileitems(QString name,int size,QString timestemp,int link);
    //更新上传中文件的进度
    void slot_UpdateUploadFileProcess(int timestemp,int pos);
    //更新下载中文件的进度
    void slot_UpdatedownloadFileProcess(int timestemp,int pos);
    //将上传中的文件删除，放在已完成的文件中
    void slot_deleteUploadFileByrow(int row);
    //将下载中的文件删除，放在已完成的文件中
    void slot_deleteDownloadFileByrow(int row);
    //显示文件目录
    void slot_showFileList(FileInfo& info);
    //向下载中插入文件
    void slet_insertDownloadFile(FileInfo info);
    //通过时间戳找到文件，续传
    FileInfo& slot_getDownloadFileInfoByTimestemp(int timestemp);
    //
    FileInfo& slot_getUploadFileInfoByTimestemp(int timestemp);

    void slot_deleteAllfileInfo();

    void slot_deleteAllSharefileInfo();

    void slot_openPath(bool flag);

private slots:
    void on_tw_file_cellClicked(int row, int column);

    void on_tw_file_customContextMenuRequested(const QPoint &pos);

    void on_tw_file_cellDoubleClicked(int row, int column);

    void on_pb_prev_clicked();

private:
    Ui::MainDialog *ui;

    QMenu m_menuAddFile;
    QMenu m_menuFileInfo;
    QMenu m_menuDownload;
    QMenu m_menuUpload;

};
#endif // MAINDIALOG_H
