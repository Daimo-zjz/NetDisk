#include "ckernal.h"
#include"maindialog.h"
#include<QDebug>
#include<QCoreApplication>
#include<QFileInfo>
#include<QSettings>
#include<QMessageBox>
#include"TcpClientMediator.h"
#include"TcpServerMediator.h"
#include"packdef.h"
#include"md5.h"
#include<iostream>
#include<stdio.h>
#include<QTextCodec>
using namespace std;
//配置文件使用的类QSettings

#define NetMap(a) m_netPackMap[a-_DEF_PACK_BASE]

void CKernal::setNetPack()
{
    //对应的函数
    memset(m_netPackMap,0,sizeof(m_netPackMap));
    //根据偏移量对应找到函数
    NetMap(_DEF_PACK_REGISTER_RS)       =&CKernal::slot_dealRegisterRs;
    NetMap(_DEF_PACK_LOGIN_RS)          =&CKernal::slot_dealLoginRs;
    NetMap(_DEF_PACK_UPLOAD_FILE_RS)    =&CKernal::slot_dealuploadFileRs;
    NetMap(_DEF_PACK_FILE_CONTENT_RS)   =&CKernal::slot_dealuploadFileContentRs;
    NetMap(_DEF_PACK_GET_FILE_INFO_RS)  =&CKernal::slot_dealGetFileListRs;
    NetMap(_DEF_PACK_GETCAPTCHA_RS)     =&CKernal::slot_GetCaptchaRs;
    NetMap(_DEF_PACK_MODIFY_PASSWORD_RS)=&CKernal::slot_dealModifyPasswordRs;
    NetMap(_DEF_PACK_FILE_HEADER_RQ)    =&CKernal::slot_DownloadFileHeaderRq;
    NetMap(_DEF_PACK_FILE_CONTENT_RQ)   =&CKernal::slot_DownloadFileContentRq;
    NetMap(_DEF_PACK_CONTINUE_UPLOAD_RS)=&CKernal::slot_ContinueUploadRs;
    NetMap(_DEF_PACK_ADD_FOLDER_RS)     =&CKernal::slot_dealAddfolderRs;
    NetMap(_DEF_PACK_QUICK_UPLOAD_RS)   =&CKernal::slot_dealQuickUploadRs;
    NetMap(_DEF_PACK_SHARE_FILE_RS)   =&CKernal::slot_dealShareFileRs;
    NetMap(_DEF_PACK_MY_SHARE_RS)       =&CKernal::slot_dealMyshareRs;
    NetMap(_DEF_PACK_GET_SHARE_RS)      =&CKernal::slot_dealgetsharefileRs;
    NetMap(_DEF_PACK_FOLDER_HEADER_RQ)  =&CKernal::slot_dealfolderheaderRq;
    NetMap(_DEF_PACK_GETVIDEOD5_RS)     =&CKernal::slot_dealgetVidoDirRs;
}

//获取密码md5
#define MD5_KEY "1234"
static std::string getMD5(QString val){
    QString str=QString("%1_%2").arg(val).arg(MD5_KEY);
    MD5 md(str.toStdString());
    return md.toString();
}


void CKernal::SendData(char *buf, int len)
{
    m_client->SendData(0,buf,len);
}

// QString -> char* gb2312
void Utf8ToGB2312( char* gbbuf , int nlen ,QString& utf8)
{
    //转码的对象
    QTextCodec * gb2312code = QTextCodec::codecForName( "gb2312");
    //QByteArray char 类型数组的封装类 里面有很多关于转码 和 写IO的操作
    QByteArray ba = gb2312code->fromUnicode( utf8 );// Unicode -> 转码对象的字符集

    strcpy_s ( gbbuf , nlen , ba.data() );
}


//获取文件md5
static std::string getFileMD5(QString path){
    //打开文件，读取文件内容，读到md5类，生成md5
    FILE* pFile=nullptr;
    //fopen中如果有中文，支持ANSI编码，使用ascil编码
    //path里面是utf8编码（Qt默认）编码,将path的utf8转为ascil编码
    char buf[1000]="";
    Utf8ToGB2312(buf,1000,path);

    // 先尝试打开文件，再判断是否成功
    pFile=fopen(buf,"rb");
    if(!pFile){
        qDebug() << "文件打开失败:" << path << " 转换后的路径:" << QString::fromLocal8Bit(buf);
        return string();
    }

    int len=0;
    MD5 md5;
    do{
        len=fread(buf,1,1000,pFile);
        md5.update(buf,len);
        QCoreApplication::processEvents(QEventLoop::AllEvents,100);
        //避免程序退出一直卡在这里
    }while(len>0);
    fclose(pFile);
    return md5.toString();
}


CKernal::CKernal(QObject *parent) : QObject(parent),m_id(0),m_curDir("/"),quit(false)
{
    //加载配置文件
    loadInitFile();
    setNetPack();
    //设置默认路径
    setSystemPath();

    //初始化网络核心类
    m_client=new TcpClientMediator;
    m_main=new MainDialog();//主窗口
    m_login=new LoginDialog();//注册登录窗口
    m_login->show();

    m_videoplayer = new Widget();


    cout<<m_client->OpenNet(m_ip.toStdString().c_str(),m_port.toInt());

    //连接关闭信号和销毁的槽
    connect(m_main,SIGNAL(SIG_close()),this,SLOT(slot_destroy()));
    //连接server，client接收信号和槽
    connect(m_client,SIGNAL(SIG_ReadyData(unsigned int,char*,int)),this,SLOT(slot_client_notice(unsigned int,char*,int)));
    //连接登录注册中登录的信号和槽函数
    connect(m_login,SIGNAL(SIG_registerCommit(QString,QString,QString)),
            this,SLOT(slot_registerCommit(QString,QString,QString)));
    connect(m_login,SIGNAL(SIG_loginCommit(QString,QString)),
            this,SLOT(slot_loginCommit(QString,QString)));
    connect(m_login,SIGNAL(SIG_GETCAPTCHA(QString)),
            this,SLOT(slot_GETCAPTCHA(QString)));
    connect(m_login,SIGNAL(SIG_MODIFY_PASSWORD(QString,QString,QString)),this,SLOT(slot_ModifyPassword(QString,QString,QString)));

    //上传文件信号，给当前核心处理类，槽函数处理上传文件信号
    connect(m_main/*当前界面传输信号*/,SIGNAL(SIG_uploadFile(QString,QString)),
            this,SLOT(slot_uploadFile(QString,QString)));

    //上传文件进度
    connect(this,SIGNAL(SIG_UpdateUploadFileProcess(int,int)),
            m_main,SLOT(slot_UpdateUploadFileProcess(int,int)));

    //下载文件进度 SIG_UpdateDownloadFileProcess
    connect(this,SIGNAL(SIG_UpdateDownloadFileProcess(int ,int)),m_main,SLOT(slot_UpdatedownloadFileProcess(int,int)));

    //下载文件/文件夹
    connect(m_main,SIGNAL(SIG_DownloadFile(int,QString)),
            this,SLOT(slot_DownloadFile(int,QString)));
    connect(m_main,SIGNAL(SIG_DownloadFolder(int,QString)),
            this,SLOT(slot_DownloadFolder(int,QString)));


    //短信验证提交按钮解开
    connect(this,SIGNAL(SIG_SET_PBCOMMIT()),m_login,SLOT(slot_set_pbcommit()));

    //上传暂停，下载暂停
    connect(m_main,SIGNAL(SIG_setUploadPause(int,int)),this,SLOT(slot_uploadPause(int,int)));
    connect(m_main,SIGNAL(SIG_setDownloadPause(int,int)),this,SLOT(slot_downloadPause(int,int)));

    //上传文件夹信号和槽函数连接
    connect(m_main,SIGNAL(SIG_addfolder(QString,QString)),this,SLOT(slot_addfolder(QString,QString)));

    //更新文件目录
    connect(m_main,SIGNAL(SIG_changeDir(QString)),this,SLOT(slot_changeDir(QString)));

    //上传文件夹
    connect(m_main,SIGNAL(SIG_uploadfolder(QString,QString)),this,SLOT(slot_dealUploadFolder(QString,QString)));

    //分享文件
    connect(m_main,SIGNAL(SIG_sharefile(QVector<int>,QString)),this,SLOT(slot_dealSharefileRq(QVector<int>,QString)));

    //获取分享文件
    connect(m_main,SIGNAL(SIG_getsharefile(int,QString)),this,SLOT(slot_dealgetsharefileRq(int,QString)));

    connect(m_main,SIGNAL(SIG_showvideo(int,QString)),this,SLOT(slot_showvideo(int,QString)));

    connect(m_videoplayer,SIGNAL(SIG_Videoclose()),SLOT(slot_Videoclose()));


}

//网络，主题...
void CKernal::loadInitFile()
{
    //默认值
    m_ip="172.20.10.5";
    m_port="8001";

    //获取exe目录，放在和exe同一目录下,通过QCoreApplication
    //QString path = QCoreApplication::applicationFilePath()+"/config.ini";
    QString path=QCoreApplication::applicationDirPath()+"/config.ini";
    //根据目录
    //查看文件是否存在，存在加载，不存在创建并写入默认值，通过QFileInfo
    QFileInfo info(path);//查看是否存在
    if(info.exists()){
        //存在
        QSettings setting(path,QSettings::IniFormat);
        //打开组
        setting.beginGroup("net");
        QVariant strIP = setting.value("ip","");
        QVariant strPort=setting.value("port","");
        if(!strIP.toString().isEmpty()){
            m_ip=strIP.toString();
        }
        if(!strPort.toString().isEmpty()){
            m_port=strPort.toString();
        }
        //关闭组
        setting.endGroup();
    }else{
        //不存在
        QSettings setting(path,QSettings::IniFormat);
        //打开组
        setting.beginGroup("net");
        //设置keyvalue
        setting.setValue("ip",m_ip);
        setting.setValue("port",m_port);
        //关闭组
        setting.endGroup();
    }
    cout<<m_ip.toStdString()<<" "<<m_port.toStdString()<<endl;

}

#include<QDir>
void CKernal::setSystemPath()
{
    QString path=QCoreApplication::applicationDirPath()+"/NetDisk";

    QDir dir;
    //查看是否存在这个路径，没有，创建
    if(!dir.exists(path)){
        dir.mkdir(path);
    }
    m_sysPath=path;
}

void CKernal::slot_destroy()
{
    //标志位退出
    quit=true;
    m_client->CloseNet();
    delete m_client;
    delete m_main;
    delete m_login;
}

void CKernal::slot_client_notice(unsigned int lSendIP, char *buf, int nlen)
{
    //根据不同类型，处理对应的函数
    //cout<<__func__<<endl;
    int type=*(int*) buf;
    if(type>=_DEF_PACK_BASE&&type<(_DEF_PACK_BASE+_DEF_PACK_COUNT)){
        PFUN myfun=NetMap(type);
        if(myfun){
            (this->*myfun)(lSendIP,buf,nlen);
        }
    }
    delete[] buf;
}

void CKernal::slot_dealLoginRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_LOGIN_RS* rs=(STRU_LOGIN_RS*)buf;
    switch(rs->result){
    case user_not_exist:
        QMessageBox::about(m_login,"提示","用户不存在");
        break;
    case password_error:
        QMessageBox::about(m_login,"提示","密码错误");
        break;
    case login_success:
        m_login->hide();
        m_main->show();
        m_name=rs->name;
        m_id=rs->userid;
        //获取文件列表
        m_curDir="/";
        slot_getCurDirFileList();

        m_main->setInfo(m_name);

        InitDatabase(m_id);

        break;
    }
}

void CKernal::slot_dealRegisterRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_REGISTER_RS* rs=(STRU_REGISTER_RS*)buf;
    switch(rs->result){
    case tel_is_exist:
        QMessageBox::about(m_login,"提示","电话号已存在，注册失败");
        break;
    case name_is_exist:
        QMessageBox::about(m_login,"提示","昵称已存在，注册失败");
        break;
    case register_success:
        QMessageBox::about(m_login,"提示","注册成功");
        break;
    }
}

void CKernal::slot_registerCommit(QString tel, QString password, QString name)
{
    cout<<__func__<<endl;
    STRU_REGISTER_RQ rq;
    rq.tel;
    strcpy(rq.tel,tel.toStdString().c_str());
    strcpy(rq.password,getMD5(password).c_str());
    string myname=name.toStdString();
    strcpy(rq.name,myname.c_str());

    SendData((char*)&rq,sizeof(rq));

}

void CKernal::slot_loginCommit(QString tel, QString password)
{
    cout<<__func__<<endl;
    STRU_LOGIN_RQ rq;
    rq.tel;
    strcpy(rq.tel,tel.toStdString().c_str());
    strcpy(rq.password,getMD5(password).c_str());

    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_GETCAPTCHA(QString tel)
{
    cout<<__func__<<endl;
    QString telstemp=tel;
    STRU_GETCAPTCHA_RQ rq;
    strcpy(rq.tel,telstemp.toStdString().c_str());
    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_GetCaptchaRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_GETCAPTCHA_RS* rs=(STRU_GETCAPTCHA_RS*)buf;
    cout<<rs->res<<endl;
    //如果成功了，等待验证码提交
    if(rs->res==1){
        //成功
        QMessageBox::about(m_login,"提示","短信发送成功");
        //将提交按钮解开
        emit SIG_SET_PBCOMMIT();
    }else if(rs->res==2){
        //没成功，弹出提示框
        QMessageBox::about(m_login,"提示","应用余额不足，短信发送失败");
    }else{
        QMessageBox::about(m_login,"提示","手机号未注册");
    }
}

void CKernal::slot_ModifyPassword(QString tel, QString captcha, QString password)
{
    //封装
    cout<<__func__<<endl;
    STRU_MODIFY_PASSWORD_RQ rq;
    strcpy(rq.tel,tel.toStdString().c_str());
    string mypassword=getMD5(password);
    rq.captcha=atoi(captcha.toStdString().c_str());
    strcpy(rq.password,mypassword.c_str());
    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_dealModifyPasswordRs(unsigned int lSendIP, char *buf, int nlen)
{
    //拆包
    STRU_MODIFY_PASSWORD_RS* rs=(STRU_MODIFY_PASSWORD_RS*)buf;
    cout<<rs->res<<endl;
    if(rs->res==1){
        //修改成功
        QMessageBox::about(m_login,"提示","密码修改成功，可返回登录页面进行登录");
    }else if(rs->res==2){
        //数据库写入失败
        QMessageBox::about(m_login,"提示","密码修改失败，数据库的原因");
    }else{
        //验证码错误
        QMessageBox::about(m_login,"提示","密码修改失败，验证码错误");
    }
}

void CKernal::slot_getCurDirFileList()
{
    cout<<__func__<<endl;
    STRU_GET_FILE_INFO_RQ rq;
    string dir=m_curDir.toStdString();
    strcpy(rq.dir,dir.c_str());
    rq.userid=m_id;
    SendData((char*)&rq,sizeof(rq));
}


#include<QFileInfo>
#include<QDateTime>
void CKernal::slot_uploadFile(QString path, QString dir)
{
    cout<<__func__<<endl;
    QFileInfo qFileInfo(path);
    //信息填写
    FileInfo info;
    info.absolutePath=path;
    info.dir=dir;
    info.md5=QString::fromStdString(getFileMD5(path));
    info.name=qFileInfo.fileName();
    info.size=qFileInfo.size();
    info.time=QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    qDebug()<<info.name;
    QString extension = qFileInfo.suffix().toLower();
    //"mp4", "avi", "mkv", "mov", "wmv", "flv", "webm", "m4v", "3gp", "mpeg", "mpg"
    if(extension == "mp4"||extension == "avi"||extension == "mkv"||extension == "mov"||extension == "wmv"||extension == "flv"||extension == "webm"||extension == "m4v"||extension == "3gp"||extension == "mpeg"||extension == "mpg"){
        info.type = "video";
    }else{
        info.type="file";
    }
    char buf[1000]="";
    Utf8ToGB2312(buf,1000,path);
    info.pfile=fopen(buf,"rb");
    if(!info.pfile){
        qDebug()<<"文件打开失败";
        return;
    }
    //存储到map中，key时间戳，value文件信息
    int timestemp=QDateTime::currentDateTime().toString("hhmmsszzz").toInt();
    while(m_mapTimestampToFileInfo.count(timestemp)>0){
        timestemp++;
    }
    info.timestemp=timestemp;
    m_mapTimestampToFileInfo[ timestemp ]=info;
    //发送文件请求
    std::string strDir=dir.toStdString();
    STRU_UPLOAD_FILE_RQ rq;
    strcpy(rq.dir,strDir.c_str());
    strcpy(rq.fileName,info.name.toStdString().c_str());
    strcpy(rq.fileType,info.type.toStdString().c_str());
    strcpy(rq.md5,info.md5.toStdString().c_str());
    rq.size=info.size;
    strcpy(rq.time,info.time.toStdString().c_str());
    rq.timestamp=timestemp;
    rq.userid=m_id;
    SendData((char*)&rq,sizeof(rq));
}

//上传文件回复的处理
void CKernal::slot_dealuploadFileRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    //拆包
    STRU_UPLOAD_FILE_RS* rs=(STRU_UPLOAD_FILE_RS*)buf;
    //查看结果是否为真

    if(!rs->result){
        qDebug()<<"文件上传失败";
        return;
    }
    //获取文件信息
    if(m_mapTimestampToFileInfo.count(rs->timestamp)==0){
        qDebug()<<"文件不存在";
        return;
    }
    FileInfo& info=m_mapTimestampToFileInfo[rs->timestamp];
    //更新fileid
    info.fileid=rs->fileid;

    //插入上传信息到“上传中”的空间里todo
    slot_writeUploadTask(info);
    m_main->slot_insertUploadFile(info);
    //发送文件块内容请求
    STRU_FILE_CONTENT_RQ rq;
    rq.fileid=rs->fileid;
    rq.timestamp=rs->timestamp;
    rq.userid=m_id;
    rq.len=fread(rq.content,1,_DEF_BUFFER,info.pfile);
    SendData((char*)&rq,sizeof(rq));
    return;
}
void CKernal::slot_dealuploadFileContentRs(unsigned int lSendIP, char *buf, int nlen)
{
    //cout<<__func__<<endl;
    //拆包
    STRU_FILE_CONTENT_RS* rs=(STRU_FILE_CONTENT_RS*)buf;
    //查看是否写入
    if(m_mapTimestampToFileInfo.count(rs->timestamp)==0){
        //没有写入，回退
        cout<<"没有该文件"<<endl;
        return;
    }
    FileInfo& info=m_mapTimestampToFileInfo[rs->timestamp];
    while(info.isPause){
        QThread::msleep(100);
        //避免阻塞窗口线程，影响时间循环，加入下面的处理，将信号取出并执行
        QCoreApplication::processEvents(QEventLoop::AllEvents,100);
        //避免程序退出一直卡在这里
        if(quit)return;
    }
    if(!rs->result){
        cout<<"文件写入失败"<<endl;
    }else{
        //写入，位置后移，上传进度更新
        info.pos+=rs->len;
        //查看是否结束

        emit SIG_UpdateUploadFileProcess(info.timestemp,info.pos);
        if(info.pos>=info.size){
            slot_deleteUploadTask(info);
            fclose(info.pfile);
            m_mapTimestampToFileInfo.erase(rs->timestamp);

            m_main->slot_deleteAllfileInfo();
            slot_getCurDirFileList();
            return;
        }
    }
    STRU_FILE_CONTENT_RQ rq;
    rq.userid=m_id;
    rq.timestamp=rs->timestamp;
    rq.fileid=rs->fileid;
    rq.len=fread(rq.content,1,_DEF_BUFFER,info.pfile);
    //发送文件块
    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_dealGetFileListRs(unsigned int lSendIP, char *buf, int nlen)
{
    //拆包
    STRU_GET_FILE_INFO_RS* rs=(STRU_GET_FILE_INFO_RS*)buf;
    //插入
    //查看是否在当前目录下
    if(rs->dir!=m_curDir){
        cout<<"当前目录不对"<<endl;
        return;
    }
    m_main->slot_deleteAllfileInfo();
    for(int i=0;i<rs->count;i++){
        FileInfo info;
        info.size=rs->fileInfo[i].size;
        info.fileid=rs->fileInfo[i].fileid;
        info.type=rs->fileInfo[i].FileType;
        info.name=rs->fileInfo[i].name;
        info.time=rs->fileInfo[i].time;

        m_main->slot_showFileList(info);
    }
}

void CKernal::slot_DownloadFile(int fileid, QString dir)
{
    cout<<__func__<<endl;
    STRU_DOWNLOAD_FILE_RQ rq;
    strcpy(rq.dir , dir.toStdString().c_str());
    rq.fileid = fileid;
    int timestemp = QDateTime::currentDateTime().toString("hhmmsszzz").toInt();
    if(m_mapTimestampToFileInfo.count(timestemp)>0){
        timestemp++;
    }
    rq.timestamp = timestemp;
    rq.userid = m_id;

    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_DownloadFileHeaderRq(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    //拆包
    STRU_FILE_HEADER_RQ* rq=(STRU_FILE_HEADER_RQ*)buf;
    //写入文件信息结构体
    FileInfo info;
    //如果文件有很多层，那么需要找到对应的目录后，进行下载
    QString path = rq->dir;
    QString pathsum = m_sysPath;
    QStringList pathlst = path.split("/");
    for( QString node : pathlst){
        if(!node.isEmpty()){
            pathsum+="/";
            pathsum+=node;
            QDir dr;
            if(!dr.exists(pathsum)){
                dr.mkdir(pathsum);
            }
        }
    }

    info.dir =QString::fromStdString( rq->dir );
    info.name =QString::fromStdString( rq->fileName);
    info.absolutePath = QString("%1%2%3").arg(m_sysPath).arg(info.dir).arg(info.name);//拼接
    info.fileid = rq->fileid;
    info.md5 =QString::fromStdString( rq->md5);
    info.size = rq->size;
    info.time = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    info.timestemp =rq->timestamp;
    info.type = "file";
    //打开文件
    char pathbuf[1000]="";
    Utf8ToGB2312(pathbuf,1000,info.absolutePath);
    info.pfile = fopen(pathbuf,"wb");
    //保存信息到信息到控件
    slot_writedownloadTask(info);
    m_main->slet_insertDownloadFile(info);
    //保存在map中
    m_mapTimestampToFileInfo[info.timestemp]=info;
    //写返回包
    STRU_FILE_HEADER_RS rs;
    rs.fileid = rq->fileid;
    rs.result = 1;
    rs.timestamp = rq->timestamp;
    rs.userid = m_id;

    SendData((char*)&rs,sizeof(rs));

}

void CKernal::slot_DownloadFolder(int fileid, QString dir)
{
    cout<<__func__<<endl;
    STRU_DOWNLOAD_FOLDER_RQ rq;
    strcpy(rq.dir , dir.toStdString().c_str());
    rq.fileid  = fileid;
    rq.timestamp = QDateTime::currentDateTime().toString("hhmmsszzz").toInt();
    rq.userid = m_id;
    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_DownloadFileContentRq(unsigned int lSendIP, char *buf, int nlen)
{
    //cout<<__func__<<endl;
    //拆包
    STRU_FILE_CONTENT_RQ* rq=(STRU_FILE_CONTENT_RQ*)buf;
    //找到文件结构体
    //向文件结构体内写入
    FileInfo & info = m_mapTimestampToFileInfo[rq->timestamp];

    while(info.isPause){
        QThread::msleep(100);
        //避免阻塞窗口线程，影响时间循环，加入下面的处理，将信号取出并执行
        QCoreApplication::processEvents(QEventLoop::AllEvents,100);
        if(quit)return;
    }


    int len=fwrite(rq->content,1,rq->len,info.pfile);
    STRU_FILE_CONTENT_RS rs;
    //成功
    if(len==rq->len){
        //成功
        rs.result=1;
        //更新进度
        info.pos+=len;
        emit SIG_UpdateDownloadFileProcess(rq->timestamp,info.pos);
        if(info.pos>=info.size){
            slot_deletedownloadTask(info);
            fclose(info.pfile);
            m_mapTimestampToFileInfo.erase(rq->timestamp);
            return;
        }
    }else{
        //不成功
        rs.result=0;
        //向后回退
        fseek(info.pfile,-len,SEEK_CUR);
    }
    //写返回包
    rs.fileid=rq->fileid;
    rs.len=len;
    rs.timestamp=rq->timestamp;
    rs.userid=m_id;
    SendData((char*)&rs,sizeof(rs));
}

void CKernal::slot_uploadPause(int timestemp, int isPause)
{
    //查看info是否存在，存在，说明主动暂停或开始，直接改变标志位
    if(m_mapTimestampToFileInfo.count(timestemp)>0){
        m_mapTimestampToFileInfo[timestemp].isPause=isPause;
    }else{
        //不存在，说明异常断点，断点续传
        //创建文件信息，打开文件，放到map中，
        FileInfo info = m_main->slot_getUploadFileInfoByTimestemp(timestemp);
        //打开文件，如果文件无法打开，就退出
        char pathbuf[1000]="";
        Utf8ToGB2312(pathbuf,1000,info.absolutePath);
        info.pfile=fopen(pathbuf,"rb");
        if(!info.pfile){
            return;
        }
        info.isPause=0;

        m_mapTimestampToFileInfo[timestemp]=info;
        //发送上传续传请求
        STRU_CONTINUE_UPLOAD_RQ rq;
        string strdir = info.dir.toStdString();
        strcpy(rq.dir,strdir.c_str());
        rq.fileid = info.fileid;
        rq.timestamp = timestemp;
        rq.userid = m_id;

        SendData((char*)&rq,sizeof(rq));
    }
    return;
}

void CKernal::slot_downloadPause(int timestemp, int isPause)
{
    //查看info是否存在，存在，说明主动暂停或开始，直接改变标志位
    if(m_mapTimestampToFileInfo.count(timestemp)>0){
        m_mapTimestampToFileInfo[timestemp].isPause=isPause;
    }else{
        //不存在，说明异常断点，断点续传
        if(isPause==0){
            //断点续传
            //创建信息结构体，放入map中
            //直接从控件中取出信息结构体
            FileInfo info = m_main->slot_getDownloadFileInfoByTimestemp(timestemp);
            //转化，GB2312
            char pathbuf[1000]="";
            Utf8ToGB2312(pathbuf,1000,info.absolutePath);
            //打开文件，不能是w 二进制追加
            info.pfile=fopen(pathbuf,"ab");
            if(!info.pfile){
                qDebug()<<"打开文件失败";
            }
            info.isPause=0;
            m_mapTimestampToFileInfo[timestemp]=info;
            //发送协议，告诉服务器下载到哪里了，不需要接收
            STRU_CONTINUE_DOWNLOAD_RQ rq;
            string dirstr=info.dir.toStdString();
            strcpy(rq.dir , dirstr.c_str());
            rq.fileid = info.fileid;
            rq.pos = info.pos;
            rq.timestamp = info.timestemp;
            rq.userid = m_id;

            //服务器接收：1.文件信息还在（客户端出现异常很快就好了，没有超过预定的删除客户端所有信息的时间），2.不在（超过时间）
            SendData((char*)&rq,sizeof(rq));
        }
    }
}

void CKernal::slot_ContinueUploadRs(unsigned int lSendIP, char *buf, int nlen)
{
    //拆包
    STRU_CONTINUE_UPLOAD_RS* rs=(STRU_CONTINUE_UPLOAD_RS*)buf;
    //通过map拿到文件信息
    if(m_mapTimestampToFileInfo.count(rs->timestamp)==0)return;
    FileInfo& info = m_mapTimestampToFileInfo[rs->timestamp];
    info.pos=rs->pos;
    //跳转 pos更新 界面显示，百分比更新
    fseek(info.pfile,rs->pos,SEEK_SET);
    m_main->slot_UpdateUploadFileProcess(info.timestemp,info.pos);
    //发送文件块请求
    STRU_FILE_CONTENT_RQ rq;
    rq.fileid = rs->fileid;
    int len= fread(rq.content,1,_DEF_BUFFER,info.pfile);
    rq.len=len;
    rq.timestamp = rs->timestamp;
    rq.userid = m_id;

    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_addfolder(QString name,QString dir)
{
    cout<<__func__<<endl;
    STRU_ADD_FOLDER_RQ rq;
    strcpy(rq.dir,dir.toStdString().c_str());
    strcpy(rq.fileName , name.toStdString().c_str());
    strcpy(rq.time , QDateTime::currentDateTime().toString("yyyy-MM-dd-hh:mm:ss").toStdString().c_str());
    rq.timestamp = QDateTime::currentDateTime().toString("hhmmsszzz").toInt();
    rq.userid = m_id;
    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_dealAddfolderRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_ADD_FOLDER_RS* rs = (STRU_ADD_FOLDER_RS*)buf;
    if(rs->result != 1){
        return;
    }
    //删除原来的所有文件信息
    m_main->slot_deleteAllfileInfo();
    //更新添加后的所有文件信息
    slot_getCurDirFileList();
}

void CKernal::slot_changeDir(QString dir)
{
    //更新当前目录
    m_curDir = dir;
    m_main->slot_deleteAllfileInfo();
    slot_getCurDirFileList();
}

void CKernal::slot_dealQuickUploadRs(unsigned int lSendIP, char *buf, int nlen)
{
    STRU_QUICK_UPLOAD_RS* rs =(STRU_QUICK_UPLOAD_RS*)buf;
    if(m_mapTimestampToFileInfo.count(rs->timestemp) == 0){
        return;
    }
    FileInfo& info = m_mapTimestampToFileInfo[rs->timestemp];
    if(info.pfile){
        fclose(info.pfile);
    }
    m_main->slot_insertUploadFileComplete(info);

    if(rs->result == 1){
        m_main->slot_deleteAllfileInfo();
        slot_getCurDirFileList();
    }
    m_mapTimestampToFileInfo.erase(rs->timestemp);
}

void CKernal::slot_dealUploadFolder(QString path, QString dir)
{
    cout<<__func__<<endl;
    //当前文件夹处理
    QFileInfo file(path);
    //获取文件夹下面一层，所有文件路径
    QDir dr(path);
    slot_addfolder(file.fileName(),dir);
    QFileInfoList lst = dr.entryInfoList();//获取路径下所有文件信息
    //遍历所有文件
    QString newDir = dir+file.fileName()+"/";
    for(int i = 0;i<lst.size();i++){
        QFileInfo file = lst.at(i);
        //如果是.
        if(file.fileName() == ".") continue;
        //如果是..
        if(file.fileName() == "..") continue;
        //如果是文件 uploadfile
        if(file.isFile()){
            slot_uploadFile(file.absoluteFilePath(),newDir);
        }
        //如果是文件夹 uploadfolder 递归
        if(file.isDir()){
            slot_dealUploadFolder(file.absoluteFilePath(),newDir);
        }
    }
}

void CKernal::slot_dealSharefileRq(QVector<int> vec, QString dir)
{
    cout<<__func__<<endl;
    int packlen = sizeof(STRU_SHARE_FILE_RQ)+sizeof(int)*vec.size();
    STRU_SHARE_FILE_RQ* rq = (STRU_SHARE_FILE_RQ*)malloc(packlen);
    rq->init();
    strcpy(rq->dir,dir.toStdString().c_str());
    rq->itemCount = vec.size();
    for(int i = 0;i<rq->itemCount;i++){
        rq->fileArray[i] = vec[i];
    }
    rq->userid = m_id;
    QString timestemp = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    strcpy( rq->timestemp ,timestemp.toStdString().c_str() );
    SendData((char*)rq,packlen);
    free(rq);
}

void CKernal::slot_dealShareFileRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_SHARE_FILE_RS* rs = (STRU_SHARE_FILE_RS*)buf;
    if(rs->result == 1){
        //刷新文件列表
        STRU_MY_SHARE_RQ rq;
        rq.userid = m_id;
        SendData((char*)&rq,sizeof(rq));
    }else{
        printf("share file fail");
        QMessageBox::about(m_main,"提示","分享失败");
        return;
    }
}

void CKernal::slot_dealMyshareRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_MY_SHARE_RS* rs = (STRU_MY_SHARE_RS*)buf;
    int itemCount = rs->itemCount;
    m_main->slot_deleteAllSharefileInfo();
    for(int i = 0;i<itemCount;i++){
        m_main->slot_insertShareFileitems(rs->items[i].name,rs->items[i].size,rs->items[i].time,rs->items[i].shareLink);
        cout<<rs->items[i].name<<" "<<rs->items[i].size<<" "<<rs->items[i].time<<" "<<rs->items[i].shareLink<<endl;
    }
}

void CKernal::slot_dealgetsharefileRq(int txt, QString dir)
{
    cout<<__func__<<endl;
    //写请求包，发送请求给服务器
    STRU_GET_SHARE_RQ rq;
    strcpy(rq.dir,dir.toStdString().c_str());
    rq.shareLink = txt;
    QString time = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
    strcpy(rq.time , time.toStdString().c_str());
    rq.userid = m_id;
    SendData((char*)&rq,sizeof(rq));
}

void CKernal::slot_dealgetsharefileRs(unsigned int lSendIP, char *buf, int nlen)
{
    cout<<__func__<<endl;
    STRU_GET_SHARE_RS* rs = (STRU_GET_SHARE_RS*)buf;
    if(rs->result==0){
        QMessageBox::about(m_main,"提示","分享码无效，获取文件失败");
    }else{
        if(rs->dir == m_curDir){
            slot_getCurDirFileList();
        }
    }
}

void CKernal::slot_dealfolderheaderRq(unsigned int lSendIP, char *buf, int nlen)
{
    STRU_FOLDER_HEADER_RQ* rq = (STRU_FOLDER_HEADER_RQ*)buf;
    FileInfo info;
    QString path = rq->dir;
    QString pathsum = m_sysPath;
    QStringList pathlst = path.split("/");
    for( QString node : pathlst){
        if(!node.isEmpty()){
            pathsum+="/";
            pathsum+=node;
            QDir dr;
            if(!dr.exists(pathsum)){
                dr.mkdir(pathsum);
            }
        }
    }


    pathsum +="/";
    pathsum += QString::fromStdString(rq->fileName);
    QDir dr;
    if(!dr.exists(pathsum)){
        dr.mkdir(pathsum);
    }

}

void CKernal::slot_showvideo(int fid,QString dir)
{
    m_main->hide();
    m_videoplayer->show();
    //获取播放视频的MD5，根据MD5找到对应的播放视频文件
    STRU_GET_VIDEO_MD5_RQ rq;
    strcpy(rq.dir , dir.toStdString().c_str());
    rq.fid = fid;
    rq.uid = m_id;
    m_videoplayer->setVideo("???");
    SendData((char*)&rq,sizeof(rq));
}


void CKernal::slot_Videoclose()
{
    m_main->show();
}

void CKernal::slot_dealgetVidoDirRs(unsigned int lSendIP, char *buf, int nlen)
{
    STRU_GET_VIDEO_MD5_RS* rs = (STRU_GET_VIDEO_MD5_RS*)buf;
    QString video = rs->md5;
    m_videoplayer->setVideo(video);
}

//客户端数据库相关
#include<QDir>
#include<QApplication>
void CKernal::InitDatabase(int id)
{
    m_sqlite=new CSqlite;

    //找到exe 去同级目录 /databases/id.db
    QString path=QApplication::applicationDirPath()+"/databases/";
    //先看目录是否存在，要不要创建
    QDir dir;
    if(!dir.exists(path)){
        //没有就创建
        dir.mkdir(path);
    }
    //查看是否存在
    path=path+QString("%1.db").arg(id);
    //有直接加载
    QFileInfo info(path);
    if(info.exists()){
        //有直接加载
        m_sqlite->ConnectSql(path);
        //测试读取
        QList<FileInfo> uploadTaskList;
        QList<FileInfo> downloadTaskList;
        slot_getUploadTask(uploadTaskList);
        slot_getdownloadTask(downloadTaskList);

        for(FileInfo & info:uploadTaskList){
            QFileInfo fi(info.absolutePath);
            //不存在，跳过，下一个
            if(!fi.exists())continue;

            info.isPause=1;
            m_main->slot_insertUploadFile(info);
        }

        for(FileInfo & info:downloadTaskList){
            QFileInfo fi(info.absolutePath);
            //不存在，跳过，下一个
            if(!fi.exists())continue;

            info.isPause=1;
            info.pos=fi.size();
            m_main->slet_insertDownloadFile(info);
            m_main->slot_UpdatedownloadFileProcess(info.timestemp,info.pos);
        }


    }else{
        //没有创建
        QFile file(path);
        //连接数据库
        if(!file.open(QIODevice::WriteOnly))return;
        file.close();
        //连接
        m_sqlite->ConnectSql(path);
        //创建表
        QString sqlbuf="create table t_upload(timestemp int,f_id int,f_name varchar(260),f_dir varchar(260),f_time varchar(60),f_size int,f_md5 varchar(60),f_type varchar(60),f_absoultePath varchar(260));";
        m_sqlite->UpdateSql(sqlbuf);

        sqlbuf="create table t_download(timestemp int,f_id int,f_name varchar(260),f_dir varchar(260),f_time varchar(60),f_size int,f_md5 varchar(60),f_type varchar(60),f_absoultePath varchar(260));";
        m_sqlite->UpdateSql(sqlbuf);
    }

}

void CKernal::slot_writeUploadTask(FileInfo &info)
{
    QString escapedName = info.name.toUtf8().replace("'", "''");
    QString escapedDir = info.dir.toUtf8().replace("'", "''");
    QString escapedTime = info.time.toUtf8().replace("'", "''");
    QString escapedMd5 = info.md5.toUtf8().replace("'", "''");
    QString escapedType = info.type.toUtf8().replace("'", "''");
    QString escapedAbsolutePath = info.absolutePath.toUtf8().replace("'", "''");

    QString sqlbuf = QString("INSERT INTO t_upload "
                             "(timestemp, f_id, f_name, f_dir, f_time, f_size, f_md5, f_type, f_absoultePath) "
                             "VALUES (%1, %2, '%3', '%4', '%5', %6, '%7', '%8', '%9');")
            .arg(info.timestemp)
            .arg(info.fileid)
            .arg(escapedName)
            .arg(escapedDir)
            .arg(escapedTime)
            .arg(info.size)
            .arg(escapedMd5)
            .arg(escapedType)
            .arg(escapedAbsolutePath);

    m_sqlite->UpdateSql(sqlbuf);
}
void CKernal::slot_writedownloadTask(FileInfo &info)
{
    QString escapedName = info.name.toUtf8().replace("'", "''");
    QString escapedDir = info.dir.toUtf8().replace("'", "''");
    QString escapedTime = info.time.toUtf8().replace("'", "''");
    QString escapedMd5 = info.md5.toUtf8().replace("'", "''");
    QString escapedType = info.type.toUtf8().replace("'", "''");
    QString escapedAbsolutePath = info.absolutePath.toUtf8().replace("'", "''");

    QString sqlbuf = QString("INSERT INTO t_download "
                             "(timestemp, f_id, f_name, f_dir, f_time, f_size, f_md5, f_type, f_absoultePath) "
                             "VALUES (%1, %2, '%3', '%4', '%5', %6, '%7', '%8', '%9');")
            .arg(info.timestemp)
            .arg(info.fileid)
            .arg(escapedName)
            .arg(escapedDir)
            .arg(escapedTime)
            .arg(info.size)
            .arg(escapedMd5)
            .arg(escapedType)
            .arg(escapedAbsolutePath);

    m_sqlite->UpdateSql(sqlbuf);
}

void CKernal::slot_deleteUploadTask(FileInfo &info)
{
    QString sqlbuf=QString("delete from t_upload where timestemp = %1;").arg(info.timestemp);
    m_sqlite->UpdateSql(sqlbuf);
}

void CKernal::slot_deletedownloadTask(FileInfo &info)
{
    QString sqlbuf=QString("delete from t_download where timestemp = %1;").arg(info.timestemp);
    m_sqlite->UpdateSql(sqlbuf);
}

void CKernal::slot_getUploadTask(QList<FileInfo> &infolst)
{
    QString sqlbuf= "select * from t_upload";
    QStringList lst;
    m_sqlite->SelectSql(sqlbuf,9,lst);
    while(lst.size()!=0){
        FileInfo info;
        info.timestemp = QString(lst.front()).toInt();lst.pop_front();
        info.fileid = QString(lst.front()).toInt();lst.pop_front();
        info.name = lst.front();lst.pop_front();
        info.dir= lst.front();lst.pop_front();
        info.time= lst.front();lst.pop_front();
        info.size= QString(lst.front()).toInt();lst.pop_front();
        info.md5= lst.front();lst.pop_front();
        info.type= lst.front();lst.pop_front();
        info.absolutePath= lst.front();lst.pop_front();

        infolst.push_back(info);
    }
}

void CKernal::slot_getdownloadTask(QList<FileInfo> &infolst)
{
    QString sqlbuf= "select * from t_download";
    QStringList lst;
    m_sqlite->SelectSql(sqlbuf,9,lst);
    while(lst.size()!=0){
        FileInfo info;
        info.timestemp = QString(lst.front()).toInt();lst.pop_front();
        info.fileid = QString(lst.front()).toInt();lst.pop_front();
        info.name = lst.front();lst.pop_front();
        info.dir= lst.front();lst.pop_front();
        info.time= lst.front();lst.pop_front();
        info.size= QString(lst.front()).toInt();lst.pop_front();
        info.md5= lst.front();lst.pop_front();
        info.type= lst.front();lst.pop_front();
        info.absolutePath= lst.front();lst.pop_front();

        infolst.push_back(info);
    }
}


/*
create table t_upload(
timestemp int,
f_id int,
f_name varchar(260),
f_dir varchar(260),
f_time varchar(60),
f_size int,
f_md5 varchar(60),
f_type varchar(60),
f_absoultePath varchar(260)
);
*/
