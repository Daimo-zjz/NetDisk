#ifndef CKERNAL_H
#define CKERNAL_H

#include <QObject>
#include"maindialog.h"
#include"packdef.h"
#include"logindialog.h"
#include<INetMediator.h>
#include<string>
#include"common.h"
#include"sqlapi/csqlite.h"
#include"widget.h"
#include<QThread>
using namespace std;
//核心类
//单例实现

//#define USE_SERVER 1

//协议映射表

//类成员函数指针
class CKernal;
typedef void (CKernal::*PFUN)(unsigned int lSendIP , char* buf , int nlen);


class CKernal : public QObject
{
    Q_OBJECT

public:
    explicit CKernal(QObject *parent = nullptr);
    explicit CKernal(const CKernal& mykernal){}
    ~CKernal(){}

    //加载配置文件
    void loadInitFile();
    //设置默认路径
    void setSystemPath();
signals:
    void SIG_UpdateUploadFileProcess(int timestemp,int pos);

    void SIG_UpdateDownloadFileProcess(int timestemp,int pos);

    void SIG_SET_PBCOMMIT();
public:
    static CKernal* getInstance(){
        static CKernal mykernal;
        return &mykernal;
    }
public slots:
    void slot_destroy();
    //客户端接收到信号后进行的操作
    void slot_client_notice(unsigned int lSendIP , char* buf , int nlen);
    //注册请求
    void slot_registerCommit(QString tel,QString password,QString name);
    //处理注册回复
    void slot_dealRegisterRs(unsigned int lSendIP , char* buf , int nlen);
    //登录请求
    void slot_loginCommit(QString tel,QString password);
    //获取验证码
    void slot_GETCAPTCHA(QString tel);
    //获取验证码回复
    void slot_GetCaptchaRs(unsigned int lSendIP , char* buf , int nlen);
    //处理发送修改密码请求
    void slot_ModifyPassword(QString tel,QString captcha,QString password);
    //处理修改密码回复
    void slot_dealModifyPasswordRs(unsigned int lSendIP , char* buf , int nlen);
    //处理登录后发送获取文件列表请求
    void slot_getCurDirFileList();
    //处理登录回复
    void slot_dealLoginRs(unsigned int lSendIP , char* buf , int nlen);
    //处理上传信号
    void slot_uploadFile(QString path,QString dir);
    //处理上传信号回复
    void slot_dealuploadFileRs(unsigned int lSendIP , char* buf , int nlen);
    //处理接收信号块回复
    void slot_dealuploadFileContentRs(unsigned int lSendIP , char* buf , int nlen);
    //处理获取文件目录请求
    void slot_dealGetFileListRs(unsigned int lSendIP , char* buf , int nlen);
    //下载文件/文件夹
    void slot_DownloadFile(int fileid,QString dir);
    //处理下载文件头请求
    void slot_DownloadFileHeaderRq(unsigned int lSendIP , char* buf , int nlen);
    void slot_DownloadFolder(int fileid,QString dir);
    //处理下载文件内容请求
    void slot_DownloadFileContentRq(unsigned int lSendIP , char* buf , int nlen);
    //上传暂停
    void slot_uploadPause(int timestemp,int isPause);
    //下载暂停
    void slot_downloadPause(int timestemp,int isPause);
    //继续下载回复
    void slot_ContinueUploadRs(unsigned int lSendIP , char* buf , int nlen);
    //文件夹上传
    void slot_addfolder(QString name,QString fir);
    //处理添加文件夹回复
    void slot_dealAddfolderRs(unsigned int lSendIP , char* buf , int nlen);
    void slot_changeDir(QString dir);
    //处理秒传回复
    void slot_dealQuickUploadRs(unsigned int lSendIP , char* buf , int nlen);
    //处理上传文件夹
    void slot_dealUploadFolder(QString path,QString dir);
    //分享文件
    void slot_dealSharefileRq(QVector<int> vec,QString dir);
    //
    void slot_dealShareFileRs(unsigned int lSendIP , char* buf , int nlen);
    //处理刷新文件回复
    void slot_dealMyshareRs(unsigned int lSendIP , char* buf , int nlen);
    //m_main发送，需要转发给服务器获取分享文件请求,获取什么，到哪个路径下
    void slot_dealgetsharefileRq(int txt,QString dir);
    //处理获取分享文件回复
    void slot_dealgetsharefileRs(unsigned int lSendIP , char* buf , int nlen);
    //处理文件夹头请求
    void slot_dealfolderheaderRq(unsigned int lSendIP , char* buf , int nlen);
    //处理播放视频信号
    void slot_showvideo(int fid,QString dir);
    //处理关闭视频播放信号
    void slot_Videoclose();
    //处理创建md5文件的转码后的视频
    void slot_dealgetVidoDirRs(unsigned int lSendIP , char* buf , int nlen);
private:
    void setNetPack();
    void SendData(char* buf,int len);

private:
    MainDialog * m_main;
    LoginDialog* m_login;
    Widget* m_videoplayer;

    //ip
    QString m_ip;
    //端口号
    QString m_port;
    //网络核心类

    //当前用户对象
    QString m_name;
    int m_id;
    QString m_curDir;

    INetMediator* m_client;

    //map,时间戳对应上传的文件
    std::map<int,FileInfo> m_mapTimestampToFileInfo;

    //系统路径
    QString m_sysPath;

    PFUN m_netPackMap[_DEF_PACK_COUNT];

    //退出标志位
    bool quit;

    CSqlite* m_sqlite;
private:
    void InitDatabase(int id);
    //缓存上传的任务
    void slot_writeUploadTask(FileInfo& info);
    //缓存下载的任务
    void slot_writedownloadTask(FileInfo& info);
    //删除上传任务
    void slot_deleteUploadTask(FileInfo& info);
    //删除下载任务
    void slot_deletedownloadTask(FileInfo& info);
    //加载上传任务
    void slot_getUploadTask(QList<FileInfo>& infolst);
    //加载下载任务
    void slot_getdownloadTask(QList<FileInfo>& infolst);
};


#endif // CKERNAL_H
