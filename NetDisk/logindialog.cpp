#include "logindialog.h"
#include "ui_logindialog.h"
#include<iostream>
#include<QMessageBox>
using namespace std;

LoginDialog::LoginDialog(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::LoginDialog)
{
    ui->setupUi(this);

    setWindowTitle("登录&注册");
    //窗口默认注册
    ui->tw_page->setCurrentIndex(0);
    //将短信提交按钮设置不可提交
    ui->pb_commit->setDisabled(true);
}

LoginDialog::~LoginDialog()
{
    delete ui;
}

void LoginDialog::on_pb_login_register_clicked()
{
    cout<<__func__<<endl;
    //注册信息处理
    QString name=ui->le_name_register->text();
    QString password=ui->le_password_register->text();
    QString confirm=ui->le_confirm_register->text();
    QString phonenum=ui->le_tel_register->text();

    //过滤
    //查看是否为空
    QString nametemp=name;
    if(name.isEmpty()||password.isEmpty()||confirm.isEmpty()||phonenum.isEmpty()||nametemp.remove(" ").isEmpty()){
        QMessageBox::about(this,"提示","昵称,密码,手机号 不能为空且昵称不能含空格");
        return ;
    }

    //手机号是否合法
    //正则表达式匹配

    //密码和确认密码是否相同
    if(password!=confirm){
        QMessageBox::about(this,"提示","两次输入的密码不一致");
        return;
    }

    //密码是否过长
    if(password.size()>20){
        QMessageBox::about(this,"提示","密码过长");
        return ;
    }
    //昵称是否过长--敏感词汇过滤
    if(name.size()>10){
        QMessageBox::about(this,"提示","昵称过长");
        return ;
    }

    //发信号
    SIG_registerCommit(phonenum,password,name);
}


void LoginDialog::on_pb_login_clicked()
{
    cout<<__func__<<endl;
    //登录信息处理
    QString password=ui->le_password->text();
    QString phonenum=ui->le_tel->text();
    //过滤
    //查看是否为空
    if(password.isEmpty()||phonenum.isEmpty()){
        QMessageBox::about(this,"提示","密码,手机号 不能为空且昵称不能含空格");
        return ;
    }
    //手机号是否合法
    //正则表达式匹配

    //密码是否过长
    if(password.size()>20){
        QMessageBox::about(this,"提示","密码过长");
        return ;
    }
    //昵称是否过长--敏感词汇过滤
    //发信号
    SIG_loginCommit(phonenum,password);
}


void LoginDialog::on_pb_clear_clicked()
{
    //登录清空按钮
    ui->le_password->setText("");
    ui->le_tel->setText("");
}

void LoginDialog::on_pb_clear_register_clicked()
{
    //注册清空按钮
    ui->le_name_register->setText("");
    ui->le_confirm_register->setText("");
    ui->le_tel_register->setText("");
    ui->le_password_register->setText("");
}

#include <QTimer>
#include <QDateTime>
void LoginDialog::on_pb_captcha_clicked()
{
    cout<<__func__<<endl;
    QString phonenum=ui->le_phonenum->text();
    QString password=ui->le_password_forgrt->text();
    QString confirm=ui->le_confirm_password_forget->text();
    if(phonenum.isEmpty()){
        QMessageBox::about(this,"提示","手机号不能为空");
        return ;
    }
    emit SIG_GETCAPTCHA(phonenum);
    ui->pb_captcha->setDisabled(true);
    QPushButton* button = ui->pb_captcha;
    QDateTime startTime = QDateTime::currentDateTime();
    // 创建一个每秒触发一次的定时器
    QTimer *timer = new QTimer(this);
    connect(timer, &QTimer::timeout, [button, startTime,this]() {
        // 计算剩余秒数
        int secondsLeft = 60 - startTime.secsTo(QDateTime::currentDateTime());
        if (secondsLeft > 0) {
            // 更新按钮文本，显示剩余时间
            button->setText(QString("请等待 %1 秒").arg(secondsLeft));
        } else {
            // 时间到，恢复按钮状态
            button->setText("获取验证码");
            button->setEnabled(true);
            // 停止并释放定时器
            QTimer *timer = qobject_cast<QTimer*>(sender());
            timer->stop();
            timer->deleteLater();
        }
    });

    // 启动定时器，每秒触发一次
    timer->start(1000);
}


void LoginDialog::on_pb_commit_clicked()
{
    cout<<__func__<<endl;
    //获取手机号
    QString tel=ui->le_phonenum->text();
    //获取验证码
    QString captcha=ui->le_captcha->text();
    //获取两次输入的密码
    QString password=ui->le_password_forgrt->text();
    //查看合法
    QString passwordtemp=ui->le_confirm_password_forget->text();

    //判断输入是否为空
    if(tel.isEmpty()||password.isEmpty()||captcha.isEmpty())
    {
        QMessageBox::about(this,"提示","输入内容，不可为空");
        return;
    }
    //手机号是否合法  正则表达式判断
    QRegExp exp("^1[356789][0-9]\{\9}$");
    bool res=exp.exactMatch(tel);
    //如果不符合
    if(!res){
        QMessageBox::about(this,"提示","手机号非法");
        return;
    }
    //密码是否过长
    if(password.size()>20){
        QMessageBox::about(this,"提示","密码输入过长");
        return;
    }
    //密码确认要一致
    if(password!=passwordtemp){
        QMessageBox::about(this,"提示","两次输入不一致");
        return;
    }
    //发送给核心类处理
    emit SIG_MODIFY_PASSWORD(tel,captcha,password);
}

void LoginDialog::slot_set_pbcommit()
{
    //提交按钮解开
    ui->pb_commit->setDisabled(false);
}

