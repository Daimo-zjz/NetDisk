#pragma once

#include<memory.h>

#define _DEF_BUFFER         (4096)
#define _DEF_CONTENT_SIZE	(1024)
#define _MAX_SIZE           (40)
#define _MAX_PATH           (260)
#define _FILE_SIZE          (10)

//自定义协议   先写协议头 再写协议结构
//登录 注册 获取好友信息 添加好友 聊天 发文件 下线请求
#define _DEF_PACK_BASE	(10000)
#define _DEF_PACK_COUNT (100)

//注册
#define _DEF_PACK_REGISTER_RQ	(_DEF_PACK_BASE + 0 )
#define _DEF_PACK_REGISTER_RS	(_DEF_PACK_BASE + 1 )
//登录
#define _DEF_PACK_LOGIN_RQ	(_DEF_PACK_BASE + 2 )
#define _DEF_PACK_LOGIN_RS	(_DEF_PACK_BASE + 3 )


//返回的结果
//注册请求的结果
#define tel_is_exist		(0)
#define name_is_exist       (1)
#define register_success	(2)
//登录请求的结果
#define user_not_exist		(0)
#define password_error		(1)
#define login_success		(2)


typedef int PackType;

//协议结构
//注册
typedef struct STRU_REGISTER_RQ
{
	STRU_REGISTER_RQ():type(_DEF_PACK_REGISTER_RQ)
	{
		memset( tel  , 0, sizeof(tel));
		memset( name  , 0, sizeof(name));
		memset( password , 0, sizeof(password) );
	}
	//需要手机号码 , 密码, 昵称
	PackType type;
	char tel[_MAX_SIZE];
	char name[_MAX_SIZE];
	char password[_MAX_SIZE];

}STRU_REGISTER_RQ;

typedef struct STRU_REGISTER_RS
{
	//回复结果
	STRU_REGISTER_RS(): type(_DEF_PACK_REGISTER_RS) , result(register_success)
	{
	}
	PackType type;
	int result;

}STRU_REGISTER_RS;

//登录
typedef struct STRU_LOGIN_RQ
{
	//登录需要: 手机号 密码 
	STRU_LOGIN_RQ():type(_DEF_PACK_LOGIN_RQ)
	{
		memset( tel , 0, sizeof(tel) );
		memset( password , 0, sizeof(password) );
	}
	PackType type;
	char tel[_MAX_SIZE];
	char password[_MAX_SIZE];

}STRU_LOGIN_RQ;

typedef struct STRU_LOGIN_RS
{
	// 需要 结果 , 用户的id
	STRU_LOGIN_RS(): type(_DEF_PACK_LOGIN_RS) , result(login_success),userid(0)
	{
        memset(name,0,sizeof(name));
	}
	PackType type;
	int result;
	int userid;
    char name[_MAX_SIZE];

}STRU_LOGIN_RS;


////////////////////文件上传/////////////////
//上传文件请求
#define _DEF_PACK_UPLOAD_FILE_RQ       (_DEF_PACK_BASE + 4 )
//上传文件回复
#define _DEF_PACK_UPLOAD_FILE_RS       (_DEF_PACK_BASE + 5 )

//文件内容请求
#define _DEF_PACK_FILE_CONTENT_RQ       (_DEF_PACK_BASE + 6 )
//文件内容回复
#define _DEF_PACK_FILE_CONTENT_RS       (_DEF_PACK_BASE + 7 )


//上传文件请求
struct STRU_UPLOAD_FILE_RQ
{
    STRU_UPLOAD_FILE_RQ():type(_DEF_PACK_UPLOAD_FILE_RQ)
      ,userid(0),size(0),timestamp(0){
        memset( fileName , 0, sizeof(fileName) );
        memset( dir , 0, sizeof(dir) );
        memset( md5 , 0, sizeof(md5) );
        memset( fileType , 0, sizeof(fileType) );
        memset( time , 0, sizeof(time) );
    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid; //服务器与时间戳配合,区分不同任务
    char fileName[_MAX_PATH]; //上传文件名字
    int size;//大小
    char dir[_MAX_PATH];//上传到什么目录
    char md5[_MAX_SIZE]; //上传文件的md5, 用于验证文件是否完整无误
    char fileType[_MAX_SIZE];//文件类型
    char time[_MAX_SIZE]; //上传时间
};

//上传文件回复
struct STRU_UPLOAD_FILE_RS
{
    STRU_UPLOAD_FILE_RS(): type(_DEF_PACK_UPLOAD_FILE_RS)
      , userid(0), fileid(0),result(1),timestamp(0){

    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid;//用户id
    int fileid; //文件id
    int result; //结果
};


//文件内容请求
struct STRU_FILE_CONTENT_RQ
{
    STRU_FILE_CONTENT_RQ():type(_DEF_PACK_FILE_CONTENT_RQ),
        userid(0),fileid(0),len(0),timestamp(0){
        memset( content , 0 , sizeof(content));
    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid;//用户id
    int fileid;//文件id
    char content[_DEF_BUFFER];//文件内容 也叫文件块   _DEF_BUFFER  4096
    int len;//文件内容长度
};

//文件内容回复
struct STRU_FILE_CONTENT_RS
{
    STRU_FILE_CONTENT_RS():type(_DEF_PACK_FILE_CONTENT_RS),
        userid(0),fileid(0),result(1),len(0),timestamp(0){

    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid;//用户id
    int fileid;//文件id
    int result;//结果
    int len;//文件内容长度

};


///////////////文件信息////////////////////
//请文件目录
#define _DEF_PACK_GET_FILE_INFO_RQ       (_DEF_PACK_BASE + 8 )
//请求文件目录回复
#define _DEF_PACK_GET_FILE_INFO_RS       (_DEF_PACK_BASE + 9 )

struct STRU_GET_FILE_INFO_RQ{
    STRU_GET_FILE_INFO_RQ():type(_DEF_PACK_GET_FILE_INFO_RQ),userid(0){
        memset(dir,0,sizeof(dir));
    }
    PackType type;
    char dir[_MAX_PATH];
    int userid;

};

struct STRU_FILE_INFO{
    STRU_FILE_INFO():fileid(0),size(0){
        memset(name,0,sizeof(name));
        memset(time,0,sizeof(time));
        memset(FileType,0,sizeof(FileType));
    }
    int fileid;
    char name[_MAX_PATH];
    char time[_MAX_SIZE];
    int size;
    char FileType[_FILE_SIZE];
};
struct STRU_GET_FILE_INFO_RS{
    STRU_GET_FILE_INFO_RS():type(_DEF_PACK_GET_FILE_INFO_RS),count(0){
        memset(dir,0,sizeof(dir));
    }
    void init(){
        type=_DEF_PACK_GET_FILE_INFO_RS;
        count=0;
        memset(dir,0,sizeof(dir));
    }
    PackType type;
    char dir[_MAX_PATH];
    int count;
    STRU_FILE_INFO fileInfo[ ];//使用柔性数组，避免资源浪费
};


////////////////////文件下载/////////////////
//下载文件请求
#define _DEF_PACK_DOWNLOAD_FILE_RQ			(_DEF_PACK_BASE + 10 )

//下载文件夹请求
#define _DEF_PACK_DOWNLOAD_FOLDER_RQ		(_DEF_PACK_BASE + 11 )

//下载文件回复
#define _DEF_PACK_DOWNLOAD_FILE_RS			(_DEF_PACK_BASE + 12 )

//下载文件头请求
#define _DEF_PACK_FILE_HEADER_RQ			(_DEF_PACK_BASE + 13 )

//下载文件头回复
#define _DEF_PACK_FILE_HEADER_RS			(_DEF_PACK_BASE + 14 )

//下载文件夹头请求
#define _DEF_PACK_FOLDER_HEADER_RQ			(_DEF_PACK_BASE + 24 )

//下载文件请求
struct STRU_DOWNLOAD_FILE_RQ
{
    STRU_DOWNLOAD_FILE_RQ():type(_DEF_PACK_DOWNLOAD_FILE_RQ)
      ,userid(0),fileid(0),timestamp(0){
        memset( dir , 0, sizeof(dir) );
    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid; //服务器与时间戳配合,区分不同任务
    int fileid; //文件id
    char dir[ _MAX_PATH ]; //文件所属目录

};

//下载文件夹请求
struct STRU_DOWNLOAD_FOLDER_RQ
{
    STRU_DOWNLOAD_FOLDER_RQ():type(_DEF_PACK_DOWNLOAD_FOLDER_RQ)
      ,userid(0),fileid(0),timestamp(0){
        memset( dir , 0, sizeof(dir) );
    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid; //服务器与时间戳配合,区分不同任务
    int fileid; //文件id
    char dir[ _MAX_PATH ]; //文件所属目录

};

//下载文件回复 ( 一般也不会出现问题, 所以这个包也不用 )
struct STRU_DOWNLOAD_FILE_RS
{
    STRU_DOWNLOAD_FILE_RS():type(_DEF_PACK_DOWNLOAD_FILE_RS)
    ,timestamp(0),userid(0),fileid(0),result(1){
    }
    PackType type;
    int timestamp;//时间戳用于区分不同任务
    int userid; //服务器与时间戳配合,区分不同任务
    int fileid; //文件id
    int result; //结果
};

//文件头请求
struct STRU_FILE_HEADER_RQ
{
    STRU_FILE_HEADER_RQ():type(_DEF_PACK_FILE_HEADER_RQ)
      ,fileid(0),size(0),timestamp(0){
        memset( fileName , 0, sizeof(fileName) );
        memset( dir , 0, sizeof(dir) );
        memset( md5 , 0, sizeof(md5) );
        memset( fileType , 0, sizeof(fileType) );
    }
    PackType type;
    int timestamp;
    int fileid;
    char fileName[_MAX_PATH];
    int size;//大小
    char dir[_MAX_PATH];//路径
    char md5[_MAX_SIZE];
    char fileType[_FILE_SIZE];//文件类型
};

//文件夹头请求
struct STRU_FOLDER_HEADER_RQ
{
    STRU_FOLDER_HEADER_RQ():type(_DEF_PACK_FOLDER_HEADER_RQ)
      ,fileid(0),timestamp(0){
        memset( fileName , 0, sizeof(fileName) );
        memset( dir , 0, sizeof(dir) );
    }
    PackType type;
    int timestamp;
    int fileid;
    char fileName[_MAX_PATH];
    char dir[_MAX_PATH];//路径
};

//文件头回复
struct STRU_FILE_HEADER_RS
{
    STRU_FILE_HEADER_RS(): type(_DEF_PACK_FILE_HEADER_RS)
      , userid(0), fileid(0),result(1),timestamp(0){

    }
    PackType type;
    int timestamp;
    int userid;
    int fileid;
    int result;
};


/////////////////秒传////////////////
#define _DEF_PACK_QUICK_UPLOAD_RS (_DEF_PACK_BASE+17)

struct STRU_QUICK_UPLOAD_RS
{
    STRU_QUICK_UPLOAD_RS():type(_DEF_PACK_QUICK_UPLOAD_RS){

    }
    PackType type;
    int result;
    int timestemp;
};

//////////////////分享文件////////////////
#define _DEF_PACK_SHARE_FILE_RQ (_DEF_PACK_BASE+18)
#define _DEF_PACK_SHARE_FILE_RS (_DEF_PACK_BASE+19)
struct STRU_SHARE_FILE_RQ
{
    void init(){
        type = _DEF_PACK_SHARE_FILE_RQ;
        userid = 0;
        memset(dir,0,_MAX_PATH);
        memset(timestemp,0,_MAX_SIZE);
        itemCount = 0;
    }
    PackType type;
    int userid;
    char dir[_MAX_PATH];
    char timestemp[_MAX_SIZE];
    int itemCount;
    int fileArray[];
};
struct STRU_SHARE_FILE_RS
{
    STRU_SHARE_FILE_RS():type(_DEF_PACK_SHARE_FILE_RS){

    }
    PackType type;
    int result;
};

////////////////////刷新分享文件列表/////////////////////
///获取自己的分享请求
#define _DEF_PACK_MY_SHARE_RQ (_DEF_PACK_BASE+20)
/// 获取自己的分享回复
#define _DEF_PACK_MY_SHARE_RS (_DEF_PACK_BASE+21)
struct STRU_MY_SHARE_RQ
{
    STRU_MY_SHARE_RQ():type(_DEF_PACK_MY_SHARE_RQ),userid(0){
    }
    PackType type;
    int userid;
};

struct STRU_MY_SHARE_FILE
{
    char name[_MAX_PATH];
    int size;
    char time[_MAX_SIZE];
    int shareLink;
};

struct STRU_MY_SHARE_RS
{
    void init(){
        type = _DEF_PACK_MY_SHARE_RS;
        itemCount = 0;
    }
    PackType type;
    int itemCount;
    STRU_MY_SHARE_FILE items[];
};

/////////////////////////////获取分享//////////////////////////////////
//获取分享请求
#define _DEF_PACK_GET_SHARE_RQ       (_DEF_PACK_BASE + 22 )
//获取分享回复
#define _DEF_PACK_GET_SHARE_RS       (_DEF_PACK_BASE + 23 )

//获取分享
struct STRU_GET_SHARE_RQ
{
    STRU_GET_SHARE_RQ():type(_DEF_PACK_GET_SHARE_RQ)
      ,userid(0), shareLink(0){
        memset(dir , 0 , sizeof(dir));
        memset(time , 0 , sizeof(time));
    }
    PackType type;
    int userid;
    int shareLink; // 9位 首位是1-9 数字
    char dir[_MAX_PATH];
    char time[_MAX_SIZE];
    //直接加载这个路径下面
};

//获取分享回复 :收到刷新
struct STRU_GET_SHARE_RS
{
    STRU_GET_SHARE_RS():type(_DEF_PACK_GET_SHARE_RS)
      ,result(0) {
        memset(dir , 0 , sizeof(dir));
    }
    PackType type;
    int result;
    char dir[_MAX_PATH];
};





/////////////////下载续传协议 //////////////
//请求
#define _DEF_PACK_CONTINUE_DOWNLOAD_RQ     (_DEF_PACK_BASE + 27)
// 告诉服务器 从哪里开始传数据块 就可以直接传了  不需要等待收到回复

// 服务器中 map 有和没有  有 timestamp  没有 需要唯一确认文件 uid fid fdir
struct STRU_CONTINUE_DOWNLOAD_RQ
{
    STRU_CONTINUE_DOWNLOAD_RQ():type(_DEF_PACK_CONTINUE_DOWNLOAD_RQ){
        userid = 0;
        timestamp = 0;
        fileid = 0;
        pos = 0;
        memset( dir , 0 , sizeof(dir));
    }

    PackType type;
    int userid;
    int timestamp;
    int fileid;
    int pos;
    char dir[260];
};
/// 上传续传协议 /////////////
/// 会询问服务器 已经上传到哪里了  所以要有回复 服务器把已经到哪里了 传给客户端
/// 服务器 map 有 userid + timestamp 没有 查表 与下载续传查表 流程一样.
//请求
#define _DEF_PACK_CONTINUE_UPLOAD_RQ     (_DEF_PACK_BASE + 28)
//回复  客户端在回复处理时 , 发文件块
#define _DEF_PACK_CONTINUE_UPLOAD_RS     (_DEF_PACK_BASE + 29)

struct STRU_CONTINUE_UPLOAD_RQ
{
    STRU_CONTINUE_UPLOAD_RQ():type(_DEF_PACK_CONTINUE_UPLOAD_RQ){
        userid = 0;
        timestamp = 0;
        fileid = 0;
        memset( dir , 0 , sizeof(dir));
    }

    PackType type;
    int userid;
    int timestamp;
    int fileid;
    char dir[260];
};

struct STRU_CONTINUE_UPLOAD_RS
{
    STRU_CONTINUE_UPLOAD_RS():type(_DEF_PACK_CONTINUE_UPLOAD_RS){
        fileid = 0;
        timestamp = 0;
        pos = 0;
        //memset( dir , 0 , sizeof(dir));
    }

    PackType type;
    int fileid;
    int timestamp;
    int pos;
    //char dir[_MAX_PATH_SIZE];
};


//////////////////新建文件夹/////////////////////
//新建文件夹请求
#define _DEF_PACK_ADD_FOLDER_RQ       (_DEF_PACK_BASE + 15 )
//新建文件夹回复
#define _DEF_PACK_ADD_FOLDER_RS       (_DEF_PACK_BASE + 16 )

//新建文件夹请求
struct STRU_ADD_FOLDER_RQ
{
    STRU_ADD_FOLDER_RQ():type(_DEF_PACK_ADD_FOLDER_RQ)
      ,timestamp(0),userid(0){
        memset( fileName , 0, sizeof(fileName) );
        memset( dir , 0, sizeof(dir) );
        memset( time , 0, sizeof(time) );
    }
    PackType type;
    int timestamp;
    int userid;
    char fileName[_MAX_PATH];
    char dir[_MAX_PATH];//路径
    char time[_MAX_SIZE]; //上传时间
};

//新建文件夹回复
struct STRU_ADD_FOLDER_RS
{
    STRU_ADD_FOLDER_RS(): type(_DEF_PACK_ADD_FOLDER_RS)
     ,timestamp(0) ,userid(0), result(1){

    }
    PackType type;
    int timestamp;
    int userid;
    int result;
};






//////////////自己的功能/////////////////////////////
#define _DEF_PACK_GETCAPTCHA_RQ (_DEF_PACK_BASE+98)
#define _DEF_PACK_GETCAPTCHA_RS (_DEF_PACK_BASE+99)
typedef struct STRU_GETCAPTCHA_RQ
{
    STRU_GETCAPTCHA_RQ():type(_DEF_PACK_GETCAPTCHA_RQ)
    {
        memset( tel  , 0, sizeof(tel));
    }
    //需要手机号码 , 密码, 昵称
    PackType type;
    char tel[_MAX_SIZE];
}STRU_GETCAPTCHA_RQ;

typedef struct STRU_GETCAPTCHA_RS
{
    STRU_GETCAPTCHA_RS():type(_DEF_PACK_GETCAPTCHA_RS),res(0)
    {
    }
    PackType type;
    int res;
}STRU_GETCAPTCHA_RS;

#define _DEF_PACK_MODIFY_PASSWORD_RQ (_DEF_PACK_BASE+96)
#define _DEF_PACK_MODIFY_PASSWORD_RS (_DEF_PACK_BASE+97)

typedef struct STRU_MODIFY_PASSWORD_RQ
{
    STRU_MODIFY_PASSWORD_RQ():type(_DEF_PACK_MODIFY_PASSWORD_RQ),captcha(0)
    {
        memset( tel , 0, sizeof(tel) );
        memset( password , 0, sizeof(password) );
    }
    PackType type;
    int captcha;
    char tel[_MAX_SIZE];
    char password[_MAX_SIZE];
}STRU_MODIFY_PASSWORD_RQ;

typedef struct STRU_MODIFY_PASSWORD_RS
{
    STRU_MODIFY_PASSWORD_RS():type(_DEF_PACK_MODIFY_PASSWORD_RS),res(0)
    {
    }
    PackType type;
    int res;
}STRU_MODIFY_PASSWORD_RS;

//////////////获取音频md5//////////////////////////////

#define _DEF_PACK_GETVIDEOD5_RQ (_DEF_PACK_BASE+94)
#define _DEF_PACK_GETVIDEOD5_RS (_DEF_PACK_BASE+95)
typedef struct STRU_GET_VIDEO_MD5_RQ
{
    STRU_GET_VIDEO_MD5_RQ():type(_DEF_PACK_GETVIDEOD5_RQ),uid(0),fid(0)
    {
        memset( dir , 0, sizeof(dir) );
    }
    PackType type;
    int uid;
    int fid;
    char dir[_MAX_PATH];
}STRU_GET_VIDEO_MD5_RQ;

typedef struct STRU_GET_VIDEO_MD5_RS
{
    STRU_GET_VIDEO_MD5_RS():type(_DEF_PACK_GETVIDEOD5_RS)
    {
        memset( md5 , 0, sizeof(md5) );
    }
    PackType type;
    char md5[_MAX_SIZE];
}STRU_GET_VIDEO_MD5_RS;
