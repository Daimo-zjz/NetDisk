#ifndef LOGINDIALOG_H
#define LOGINDIALOG_H

#include <QDialog>

namespace Ui {
class LoginDialog;
}

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LoginDialog(QWidget *parent = nullptr);
    ~LoginDialog();

signals:
    void SIG_registerCommit(QString tel,QString password,QString name);

    void SIG_loginCommit(QString tel,QString password);

    //向手机发送验证修改密码
    void SIG_GETCAPTCHA(QString tel);

    void SIG_MODIFY_PASSWORD(QString tel,QString captcha,QString password);
private slots:
    void on_pb_login_register_clicked();

    void on_pb_clear_register_clicked();

    void on_pb_login_clicked();

    void on_pb_clear_clicked();

    void on_pb_captcha_clicked();

    void on_pb_commit_clicked();

    void slot_set_pbcommit();

private:
    Ui::LoginDialog *ui;
};

#endif // LOGINDIALOG_H
