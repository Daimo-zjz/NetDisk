#include "widget.h"
#include "ui_widget.h"
#include<QDebug>
#include<QFileDialog>



Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);
    setWindowTitle("俊哲播放器");
    myvideo = new VideoPlayer();

    ui->pb_resume->setIcon(QIcon(":/images/play.png"));
    ui->pb_pause->setIcon(QIcon(":/images/pause.png"));

    connect(myvideo,SIGNAL(SIG_GetOneImage(QImage)),this,SLOT(slot_showimage(QImage)));

    connect(myvideo,SIGNAL(SIG_PlayerStateChanged(int)),this,SLOT(slot_PlayerStateChanged(int)));

    connect( myvideo, SIGNAL( SIG_TotalTime(qint64)) ,this ,SLOT( slot_getTotalTime(qint64)));

    connect(&m_timer,SIGNAL(timeout()),this,SLOT(slot_TimerTimeOut()));
    m_timer.setInterval(500);

    //安装事件过滤器
    ui->slider_videoProcess->installEventFilter(this);

    slot_PlayerStateChanged(VideoPlayer::PlayerState::Stop);

}

Widget::~Widget()
{
    delete ui;
    delete myvideo;
}


void Widget::slot_showimage(QImage img)
{

    QPixmap temp;
    if(!img.isNull())
        temp = QPixmap::fromImage(img.scaled(ui->label_2->size(),Qt::KeepAspectRatio));
    else
        temp = QPixmap::fromImage(img);

    ui->label_2->setPixmap(temp);
}

#define PATH "rtmp://192.168.72.128:1935/vod//5//测试.mp4"
void Widget::on_pb_strart_clicked()
{
    if(myvideo->videoState() != VideoPlayer::PlayerState::Stop){
        myvideo->m_playerState = VideoPlayer::PlayerState::Stop;
    }
//    QString path = QFileDialog::getOpenFileName();
//    if(path.isEmpty()){
//        qDebug()<<"open file failed";
//        return;
//    }

    qDebug()<<m_video;
    myvideo->setFileName(m_video);

    slot_PlayerStateChanged(VideoPlayer::PlayerState::Playing);
}

void Widget::slot_PlayerStateChanged(int state)
{
    switch( state )
    {
    case VideoPlayer::PlayerState::Stop:
        qDebug()<< "VideoPlayer::Stop";
        m_timer.stop();
        ui->slider_videoProcess->setValue(0);
        ui->lb_totalTime->setText("00:00:00");
        ui->lb_currentTime->setText("00:00:00");
        ui->pb_pause->hide();
        ui->pb_resume->show();
    {
        QImage img;
        img.fill( Qt::black);
        slot_showimage( img );
    }
        this->update();
        isStop = true;
        break;
    case VideoPlayer::PlayerState::Playing:
        qDebug()<< "VideoPlayer::Playing";
        ui->pb_resume->hide();
        ui->pb_pause->show();
        m_timer.start();
        this->update();
        isStop = false;
        break;
    }
}

void Widget::setVideo(QString name)
{
    m_video = QString("http://192.168.72.128:80/hls/%1/%2.m3u8").arg(name).arg(name);
}

void Widget::on_pb_resume_clicked()
{
    if(myvideo->videoState() != VideoPlayer::PlayerState::Pause) return;
    myvideo->play();

    ui->pb_resume->hide();
    ui->pb_pause->show();
}


void Widget::on_pb_pause_clicked()
{
    if(myvideo->videoState() != VideoPlayer::PlayerState::Playing) return;
    myvideo->pause();

    ui->pb_resume->show();
    ui->pb_pause->hide();
}


void Widget::on_pb_stop_clicked()
{
    myvideo->stop(true);
}

void Widget::slot_getTotalTime(qint64 uSec)
{
    qint64 Sec = uSec/1000000;
    ui->slider_videoProcess->setRange(0,Sec);//精确到秒
    QString hStr = QString("00%1").arg(Sec/3600);
    QString mStr = QString("00%1").arg(Sec/60);
    QString sStr = QString("00%1").arg(Sec%60);
    QString str =
            QString("%1:%2:%3").arg(hStr.right(2)).arg(mStr.right(2)).arg(sStr.right(2));
    ui->lb_totalTime->setText(str);
}

//获取当前视频时间定时器
void Widget::slot_TimerTimeOut()
{
    if (QObject::sender() == &m_timer)
    {
        qint64 Sec = myvideo->getCurrentTime()/1000000;
        ui->slider_videoProcess->setValue(Sec);
        QString hStr = QString("00%1").arg(Sec/3600);
        QString mStr = QString("00%1").arg(Sec/60%60);
        QString sStr = QString("00%1").arg(Sec%60);
        QString str =
                QString("%1:%2:%3").arg(hStr.right(2)).arg(mStr.right(2)).arg(sStr.right(2));
        ui->lb_currentTime->setText(str);
        if(ui->slider_videoProcess->value() == ui->slider_videoProcess->maximum()
                && myvideo->m_playerState == VideoPlayer::PlayerState::Stop)
        {
            slot_PlayerStateChanged( VideoPlayer::PlayerState::Stop );
        }else if(ui->slider_videoProcess->value() + 1 ==
                 ui->slider_videoProcess->maximum()
                 && myvideo->m_playerState == VideoPlayer::PlayerState::Stop)
        {
            slot_PlayerStateChanged( VideoPlayer::PlayerState::Stop );
        }
    }
}

#include<QStyle>
#include<QMouseEvent>

bool Widget::eventFilter(QObject *obj, QEvent *event)
 {
     if (obj == ui->slider_videoProcess) {
         if (event->type() == QEvent::MouseButtonPress) {
             QMouseEvent *mouseEvent = static_cast<QMouseEvent*>(event);
             int min = ui->slider_videoProcess->minimum();
             int max = ui->slider_videoProcess->maximum();
             int value = QStyle::sliderValueFromPosition(min, max, mouseEvent->pos().x(), ui->slider_videoProcess->     width());
             m_timer.stop();
             ui->slider_videoProcess->setValue(value);
             myvideo->seek((qint64)value*1000000); //value 秒
             m_timer.start();

             return true;
         } else {
             return false;
         }
     }
     // pass the event on to the parent class
     return Widget::eventFilter(obj,event);
}

#include<QMessageBox>
void Widget::closeEvent(QCloseEvent *event)
{
    if(QMessageBox::question(this,"退出提示","是否退出")
            ==QMessageBox::Yes)
    {
        event->accept();
        myvideo->stop(true);
        Q_EMIT SIG_Videoclose();
    }else{
        event->ignore();
    }
}
