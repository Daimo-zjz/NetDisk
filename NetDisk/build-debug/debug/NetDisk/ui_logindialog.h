/********************************************************************************
** Form generated from reading UI file 'logindialog.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINDIALOG_H
#define UI_LOGINDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LoginDialog
{
public:
    QLabel *label;
    QTabWidget *tw_page;
    QWidget *tab_login;
    QWidget *layoutWidget;
    QGridLayout *gridLayout;
    QLabel *lb_password;
    QLineEdit *le_password;
    QLabel *lb_tel;
    QLineEdit *le_tel;
    QWidget *layoutWidget1;
    QGridLayout *gridLayout_2;
    QPushButton *pb_login;
    QPushButton *pb_clear;
    QWidget *tab_register;
    QWidget *layoutWidget2;
    QGridLayout *gridLayout_3;
    QPushButton *pb_login_register;
    QPushButton *pb_clear_register;
    QWidget *layoutWidget_2;
    QGridLayout *gridLayout_4;
    QLineEdit *le_password_register;
    QLineEdit *le_tel_register;
    QLineEdit *le_confirm_register;
    QLabel *lb_password_register;
    QLabel *lb_tel_register;
    QLabel *lb_confirm_register;
    QLabel *lb_name_register;
    QLineEdit *le_name_register;
    QWidget *tab_forgetPassword;
    QPushButton *pb_commit;
    QWidget *layoutWidget3;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *lb_phonenum;
    QLineEdit *le_phonenum;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *le_captcha;
    QPushButton *pb_captcha;
    QHBoxLayout *horizontalLayout_3;
    QLabel *lb_password_forget;
    QLineEdit *le_password_forgrt;
    QHBoxLayout *horizontalLayout_4;
    QLabel *lb_confirm_forget;
    QLineEdit *le_confirm_password_forget;

    void setupUi(QDialog *LoginDialog)
    {
        if (LoginDialog->objectName().isEmpty())
            LoginDialog->setObjectName(QString::fromUtf8("LoginDialog"));
        LoginDialog->resize(749, 371);
        LoginDialog->setMinimumSize(QSize(749, 371));
        LoginDialog->setMaximumSize(QSize(749, 371));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(10);
        LoginDialog->setFont(font);
        label = new QLabel(LoginDialog);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 30, 311, 311));
        label->setMinimumSize(QSize(311, 311));
        label->setPixmap(QPixmap(QString::fromUtf8(":/images/logo(1).png")));
        label->setScaledContents(true);
        tw_page = new QTabWidget(LoginDialog);
        tw_page->setObjectName(QString::fromUtf8("tw_page"));
        tw_page->setGeometry(QRect(350, 30, 371, 311));
        tab_login = new QWidget();
        tab_login->setObjectName(QString::fromUtf8("tab_login"));
        layoutWidget = new QWidget(tab_login);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(10, 10, 341, 101));
        gridLayout = new QGridLayout(layoutWidget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        lb_password = new QLabel(layoutWidget);
        lb_password->setObjectName(QString::fromUtf8("lb_password"));

        gridLayout->addWidget(lb_password, 1, 0, 1, 1);

        le_password = new QLineEdit(layoutWidget);
        le_password->setObjectName(QString::fromUtf8("le_password"));
        le_password->setMaximumSize(QSize(16777215, 16777215));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(12);
        le_password->setFont(font1);
        le_password->setEchoMode(QLineEdit::Password);

        gridLayout->addWidget(le_password, 1, 1, 1, 1);

        lb_tel = new QLabel(layoutWidget);
        lb_tel->setObjectName(QString::fromUtf8("lb_tel"));

        gridLayout->addWidget(lb_tel, 0, 0, 1, 1);

        le_tel = new QLineEdit(layoutWidget);
        le_tel->setObjectName(QString::fromUtf8("le_tel"));
        le_tel->setEnabled(true);
        le_tel->setMinimumSize(QSize(0, 36));
        le_tel->setMaximumSize(QSize(16777215, 16777215));
        le_tel->setFont(font);

        gridLayout->addWidget(le_tel, 0, 1, 1, 1);

        layoutWidget1 = new QWidget(tab_login);
        layoutWidget1->setObjectName(QString::fromUtf8("layoutWidget1"));
        layoutWidget1->setGeometry(QRect(180, 200, 168, 28));
        gridLayout_2 = new QGridLayout(layoutWidget1);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        pb_login = new QPushButton(layoutWidget1);
        pb_login->setObjectName(QString::fromUtf8("pb_login"));

        gridLayout_2->addWidget(pb_login, 0, 1, 1, 1);

        pb_clear = new QPushButton(layoutWidget1);
        pb_clear->setObjectName(QString::fromUtf8("pb_clear"));

        gridLayout_2->addWidget(pb_clear, 0, 0, 1, 1);

        tw_page->addTab(tab_login, QString());
        tab_register = new QWidget();
        tab_register->setObjectName(QString::fromUtf8("tab_register"));
        layoutWidget2 = new QWidget(tab_register);
        layoutWidget2->setObjectName(QString::fromUtf8("layoutWidget2"));
        layoutWidget2->setGeometry(QRect(180, 230, 168, 28));
        gridLayout_3 = new QGridLayout(layoutWidget2);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        pb_login_register = new QPushButton(layoutWidget2);
        pb_login_register->setObjectName(QString::fromUtf8("pb_login_register"));

        gridLayout_3->addWidget(pb_login_register, 0, 1, 1, 1);

        pb_clear_register = new QPushButton(layoutWidget2);
        pb_clear_register->setObjectName(QString::fromUtf8("pb_clear_register"));

        gridLayout_3->addWidget(pb_clear_register, 0, 0, 1, 1);

        layoutWidget_2 = new QWidget(tab_register);
        layoutWidget_2->setObjectName(QString::fromUtf8("layoutWidget_2"));
        layoutWidget_2->setGeometry(QRect(10, 10, 341, 171));
        gridLayout_4 = new QGridLayout(layoutWidget_2);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_4->setContentsMargins(0, 0, 0, 0);
        le_password_register = new QLineEdit(layoutWidget_2);
        le_password_register->setObjectName(QString::fromUtf8("le_password_register"));
        le_password_register->setMaximumSize(QSize(16777215, 16777215));
        le_password_register->setFont(font1);
        le_password_register->setEchoMode(QLineEdit::Password);

        gridLayout_4->addWidget(le_password_register, 1, 1, 1, 1);

        le_tel_register = new QLineEdit(layoutWidget_2);
        le_tel_register->setObjectName(QString::fromUtf8("le_tel_register"));
        le_tel_register->setMaximumSize(QSize(16777215, 16777215));
        le_tel_register->setFont(font);

        gridLayout_4->addWidget(le_tel_register, 0, 1, 1, 1);

        le_confirm_register = new QLineEdit(layoutWidget_2);
        le_confirm_register->setObjectName(QString::fromUtf8("le_confirm_register"));
        le_confirm_register->setMaximumSize(QSize(16777215, 16777215));
        le_confirm_register->setFont(font1);
        le_confirm_register->setEchoMode(QLineEdit::Password);

        gridLayout_4->addWidget(le_confirm_register, 2, 1, 1, 1);

        lb_password_register = new QLabel(layoutWidget_2);
        lb_password_register->setObjectName(QString::fromUtf8("lb_password_register"));

        gridLayout_4->addWidget(lb_password_register, 1, 0, 1, 1);

        lb_tel_register = new QLabel(layoutWidget_2);
        lb_tel_register->setObjectName(QString::fromUtf8("lb_tel_register"));

        gridLayout_4->addWidget(lb_tel_register, 0, 0, 1, 1);

        lb_confirm_register = new QLabel(layoutWidget_2);
        lb_confirm_register->setObjectName(QString::fromUtf8("lb_confirm_register"));

        gridLayout_4->addWidget(lb_confirm_register, 2, 0, 1, 1);

        lb_name_register = new QLabel(layoutWidget_2);
        lb_name_register->setObjectName(QString::fromUtf8("lb_name_register"));

        gridLayout_4->addWidget(lb_name_register, 3, 0, 1, 1);

        le_name_register = new QLineEdit(layoutWidget_2);
        le_name_register->setObjectName(QString::fromUtf8("le_name_register"));
        le_name_register->setMaximumSize(QSize(16777215, 16777215));
        le_name_register->setFont(font1);

        gridLayout_4->addWidget(le_name_register, 3, 1, 1, 1);

        tw_page->addTab(tab_register, QString());
        tab_forgetPassword = new QWidget();
        tab_forgetPassword->setObjectName(QString::fromUtf8("tab_forgetPassword"));
        pb_commit = new QPushButton(tab_forgetPassword);
        pb_commit->setObjectName(QString::fromUtf8("pb_commit"));
        pb_commit->setGeometry(QRect(270, 230, 81, 31));
        layoutWidget3 = new QWidget(tab_forgetPassword);
        layoutWidget3->setObjectName(QString::fromUtf8("layoutWidget3"));
        layoutWidget3->setGeometry(QRect(10, 10, 341, 181));
        verticalLayout = new QVBoxLayout(layoutWidget3);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        lb_phonenum = new QLabel(layoutWidget3);
        lb_phonenum->setObjectName(QString::fromUtf8("lb_phonenum"));

        horizontalLayout->addWidget(lb_phonenum);

        le_phonenum = new QLineEdit(layoutWidget3);
        le_phonenum->setObjectName(QString::fromUtf8("le_phonenum"));
        le_phonenum->setMinimumSize(QSize(0, 29));

        horizontalLayout->addWidget(le_phonenum);


        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        le_captcha = new QLineEdit(layoutWidget3);
        le_captcha->setObjectName(QString::fromUtf8("le_captcha"));
        le_captcha->setMinimumSize(QSize(0, 29));

        horizontalLayout_2->addWidget(le_captcha);

        pb_captcha = new QPushButton(layoutWidget3);
        pb_captcha->setObjectName(QString::fromUtf8("pb_captcha"));
        pb_captcha->setMinimumSize(QSize(0, 29));

        horizontalLayout_2->addWidget(pb_captcha);


        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName(QString::fromUtf8("horizontalLayout_3"));
        lb_password_forget = new QLabel(layoutWidget3);
        lb_password_forget->setObjectName(QString::fromUtf8("lb_password_forget"));

        horizontalLayout_3->addWidget(lb_password_forget);

        le_password_forgrt = new QLineEdit(layoutWidget3);
        le_password_forgrt->setObjectName(QString::fromUtf8("le_password_forgrt"));
        le_password_forgrt->setMaximumSize(QSize(16777215, 16777215));
        le_password_forgrt->setFont(font1);
        le_password_forgrt->setEchoMode(QLineEdit::Password);

        horizontalLayout_3->addWidget(le_password_forgrt);


        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName(QString::fromUtf8("horizontalLayout_4"));
        lb_confirm_forget = new QLabel(layoutWidget3);
        lb_confirm_forget->setObjectName(QString::fromUtf8("lb_confirm_forget"));

        horizontalLayout_4->addWidget(lb_confirm_forget);

        le_confirm_password_forget = new QLineEdit(layoutWidget3);
        le_confirm_password_forget->setObjectName(QString::fromUtf8("le_confirm_password_forget"));
        le_confirm_password_forget->setMaximumSize(QSize(16777215, 16777215));
        le_confirm_password_forget->setFont(font1);
        le_confirm_password_forget->setEchoMode(QLineEdit::Password);

        horizontalLayout_4->addWidget(le_confirm_password_forget);


        verticalLayout->addLayout(horizontalLayout_4);

        tw_page->addTab(tab_forgetPassword, QString());
        QWidget::setTabOrder(le_tel_register, le_password_register);
        QWidget::setTabOrder(le_password_register, le_confirm_register);
        QWidget::setTabOrder(le_confirm_register, le_name_register);
        QWidget::setTabOrder(le_name_register, pb_login_register);
        QWidget::setTabOrder(pb_login_register, pb_clear_register);
        QWidget::setTabOrder(pb_clear_register, le_tel);
        QWidget::setTabOrder(le_tel, le_password);
        QWidget::setTabOrder(le_password, pb_login);
        QWidget::setTabOrder(pb_login, pb_clear);
        QWidget::setTabOrder(pb_clear, tw_page);

        retranslateUi(LoginDialog);

        tw_page->setCurrentIndex(2);


        QMetaObject::connectSlotsByName(LoginDialog);
    } // setupUi

    void retranslateUi(QDialog *LoginDialog)
    {
        LoginDialog->setWindowTitle(QApplication::translate("LoginDialog", "Dialog", nullptr));
        label->setText(QString());
        lb_password->setText(QApplication::translate("LoginDialog", "\345\257\206\347\240\201", nullptr));
        le_password->setText(QApplication::translate("LoginDialog", "243649", nullptr));
        lb_tel->setText(QApplication::translate("LoginDialog", "\346\211\213\346\234\272\345\217\267", nullptr));
        le_tel->setText(QApplication::translate("LoginDialog", "159", nullptr));
        pb_login->setText(QApplication::translate("LoginDialog", "\347\231\273\345\275\225", nullptr));
        pb_clear->setText(QApplication::translate("LoginDialog", "\346\270\205\347\251\272", nullptr));
        tw_page->setTabText(tw_page->indexOf(tab_login), QApplication::translate("LoginDialog", "\347\231\273\345\275\225", nullptr));
        pb_login_register->setText(QApplication::translate("LoginDialog", "\346\263\250\345\206\214", nullptr));
        pb_clear_register->setText(QApplication::translate("LoginDialog", "\346\270\205\347\251\272", nullptr));
        le_password_register->setText(QApplication::translate("LoginDialog", "243649", nullptr));
        le_tel_register->setText(QApplication::translate("LoginDialog", "159", nullptr));
        le_confirm_register->setText(QApplication::translate("LoginDialog", "243649", nullptr));
        lb_password_register->setText(QApplication::translate("LoginDialog", "\345\257\206\347\240\201", nullptr));
        lb_tel_register->setText(QApplication::translate("LoginDialog", "\346\211\213\346\234\272\345\217\267", nullptr));
        lb_confirm_register->setText(QApplication::translate("LoginDialog", "\347\241\256\350\256\244", nullptr));
        lb_name_register->setText(QApplication::translate("LoginDialog", "\346\230\265\347\247\260", nullptr));
        le_name_register->setText(QApplication::translate("LoginDialog", "\345\274\240\344\277\212\345\223\262", nullptr));
        tw_page->setTabText(tw_page->indexOf(tab_register), QApplication::translate("LoginDialog", "\346\263\250\345\206\214", nullptr));
        pb_commit->setText(QApplication::translate("LoginDialog", "\346\217\220\344\272\244", nullptr));
        lb_phonenum->setText(QApplication::translate("LoginDialog", "\346\211\213\346\234\272\345\217\267", nullptr));
        pb_captcha->setText(QApplication::translate("LoginDialog", "\350\216\267\345\217\226\351\252\214\350\257\201\347\240\201", nullptr));
        lb_password_forget->setText(QApplication::translate("LoginDialog", "\345\257\206\347\240\201", nullptr));
        le_password_forgrt->setText(QString());
        lb_confirm_forget->setText(QApplication::translate("LoginDialog", "\347\241\256\350\256\244", nullptr));
        le_confirm_password_forget->setText(QString());
        tw_page->setTabText(tw_page->indexOf(tab_forgetPassword), QApplication::translate("LoginDialog", "\345\277\230\350\256\260\345\257\206\347\240\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginDialog: public Ui_LoginDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINDIALOG_H
