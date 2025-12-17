#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>
#include"videoshow.h"
#include<QImage>
#include<QTimer>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

signals:
    void SIG_Videoclose();

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

    QString buildVodStreamUrl(const QString &fileName);
public slots:
    void slot_PlayerStateChanged(int state);

    void setVideo(QString name);

    void slot_TimerTimeOut();
private slots:

    void slot_showimage(QImage img);

    void on_pb_strart_clicked();

    void on_pb_resume_clicked();

    void on_pb_pause_clicked();

    void on_pb_stop_clicked();

    void slot_getTotalTime(qint64 uSec);

    bool eventFilter(QObject* obj,QEvent* event);

    void closeEvent(QCloseEvent* event);

private:
    Ui::Widget *ui;
    VideoPlayer* myvideo;
    QString m_video;
    QTimer m_timer;
    bool isStop;
};
#endif // WIDGET_H
