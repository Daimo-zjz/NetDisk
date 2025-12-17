#ifndef COMMON_H
#define COMMON_H
#include<QString>
//文件协议
//文件信息
struct FileInfo{
    FileInfo():fileid(0),size(0),pos(0),isPause(0){
    }

    int fileid;
    QString name;
    QString dir;//在网盘的位置
    QString time;
    int size;//开发默认上传最大文件为2G
    QString md5;
    QString type;
    QString absolutePath;//绝对路径

    int pos;//上传到的位置
    int timestemp;
    int isPause;//暂停0 1

    //文件指针
    FILE* pfile;

    static QString GetSize(int size) // 获取文件大小字符串（KB/MB/GB）
    {
        if (size == 0) {
            return "0 B";
        }
        QString res;
        int count = 0;
        int tmp = size;
        while (tmp >= 1024) {
            tmp /= 1024;
            count++;
        }
        switch (count) {
        case 0: // 小于1KB的情况
            if (size < 1024) {
                res = QString("%1 B").arg(size); // 直接显示字节数
            } else {
                res = QString("0.%1KB").arg((int)(size / 10.24), 2, 10, QChar('0'));
            }
            // 处理极小文件的情况
            if (size != 0 && res == "0.00KB") {
                res = "0.01KB";
            }
            break;
        case 1: // KB级别
            res = QString("%1.%2KB").arg(size / 1024)
                    .arg((int)((size % 1024) / 10.24), 2, 10, QChar('0'));
            break;
        case 2: // MB级别
            res = QString("%1.%2MB").arg(size / (1024 * 1024))
                    .arg((int)((size % (1024 * 1024)) / (1024 * 10.24)), 2, 10, QChar('0'));
            break;
        case 3: // GB级别
            res = QString("%1.%2GB").arg(size / (1024 * 1024 * 1024))
                    .arg((int)((size % (1024 * 1024 * 1024)) / (1024 * 1024 * 10.24)), 2, 10, QChar('0'));
            break;
        default: // TB及以上级别
            res = "> 1TB";
            break;
        }
        return res;
    }
};




#endif // COMMON_H
