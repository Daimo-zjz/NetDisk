/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.12.11
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLabel *label_2;
    QLabel *lb_currentTime;
    QSlider *slider_videoProcess;
    QLabel *lb_totalTime;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout;
    QPushButton *pb_strart;
    QPushButton *pb_resume;
    QPushButton *pb_pause;
    QPushButton *pb_stop;
    QSpacerItem *horizontalSpacer;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->resize(1000, 650);
        Widget->setMinimumSize(QSize(1000, 600));
        Widget->setMaximumSize(QSize(1000, 650));
        widget = new QWidget(Widget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(0, 0, 1000, 571));
        widget->setMinimumSize(QSize(1000, 0));
        widget->setMaximumSize(QSize(1000, 16777215));
        widget->setAutoFillBackground(false);
        widget->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 0, 0);"));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setSpacing(0);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setMinimumSize(QSize(1200, 200));
        label_2->setMaximumSize(QSize(1200, 800));

        verticalLayout->addWidget(label_2);

        lb_currentTime = new QLabel(Widget);
        lb_currentTime->setObjectName(QString::fromUtf8("lb_currentTime"));
        lb_currentTime->setGeometry(QRect(10, 580, 121, 31));
        QFont font;
        font.setFamily(QString::fromUtf8("Arial"));
        font.setPointSize(10);
        font.setBold(false);
        font.setWeight(50);
        lb_currentTime->setFont(font);
        slider_videoProcess = new QSlider(Widget);
        slider_videoProcess->setObjectName(QString::fromUtf8("slider_videoProcess"));
        slider_videoProcess->setGeometry(QRect(100, 590, 791, 20));
        slider_videoProcess->setOrientation(Qt::Horizontal);
        lb_totalTime = new QLabel(Widget);
        lb_totalTime->setObjectName(QString::fromUtf8("lb_totalTime"));
        lb_totalTime->setGeometry(QRect(900, 580, 151, 31));
        lb_totalTime->setFont(font);
        layoutWidget = new QWidget(Widget);
        layoutWidget->setObjectName(QString::fromUtf8("layoutWidget"));
        layoutWidget->setGeometry(QRect(0, 610, 1001, 41));
        horizontalLayout = new QHBoxLayout(layoutWidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        horizontalLayout->setContentsMargins(0, 0, 0, 0);
        pb_strart = new QPushButton(layoutWidget);
        pb_strart->setObjectName(QString::fromUtf8("pb_strart"));
        pb_strart->setMinimumSize(QSize(0, 20));
        QFont font1;
        font1.setFamily(QString::fromUtf8("Arial"));
        font1.setPointSize(10);
        pb_strart->setFont(font1);

        horizontalLayout->addWidget(pb_strart);

        pb_resume = new QPushButton(layoutWidget);
        pb_resume->setObjectName(QString::fromUtf8("pb_resume"));
        pb_resume->setMinimumSize(QSize(0, 20));
        pb_resume->setFont(font1);

        horizontalLayout->addWidget(pb_resume);

        pb_pause = new QPushButton(layoutWidget);
        pb_pause->setObjectName(QString::fromUtf8("pb_pause"));
        pb_pause->setMinimumSize(QSize(0, 20));
        pb_pause->setFont(font1);

        horizontalLayout->addWidget(pb_pause);

        pb_stop = new QPushButton(layoutWidget);
        pb_stop->setObjectName(QString::fromUtf8("pb_stop"));
        pb_stop->setMinimumSize(QSize(0, 20));
        pb_stop->setFont(font1);

        horizontalLayout->addWidget(pb_stop);

        horizontalSpacer = new QSpacerItem(1098, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QApplication::translate("Widget", "Widget", nullptr));
        label_2->setText(QString());
        lb_currentTime->setText(QApplication::translate("Widget", "00:00:00", nullptr));
        lb_totalTime->setText(QApplication::translate("Widget", "00:00:00", nullptr));
        pb_strart->setText(QApplication::translate("Widget", "\345\274\200\345\247\213", nullptr));
        pb_resume->setText(QApplication::translate("Widget", "\346\222\255\346\224\276/\346\232\202\345\201\234", nullptr));
        pb_pause->setText(QApplication::translate("Widget", "\346\232\202\345\201\234", nullptr));
        pb_stop->setText(QApplication::translate("Widget", "\345\201\234\346\255\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
