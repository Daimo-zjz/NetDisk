/****************************************************************************
** Meta object code from reading C++ file 'maindialog.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.11)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../maindialog.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#include <QtCore/QVector>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'maindialog.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.11. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_MainDialog_t {
    QByteArrayData data[68];
    char stringdata0[1107];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainDialog_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainDialog_t qt_meta_stringdata_MainDialog = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainDialog"
QT_MOC_LITERAL(1, 11, 9), // "SIG_close"
QT_MOC_LITERAL(2, 21, 0), // ""
QT_MOC_LITERAL(3, 22, 14), // "SIG_uploadFile"
QT_MOC_LITERAL(4, 37, 4), // "path"
QT_MOC_LITERAL(5, 42, 3), // "dir"
QT_MOC_LITERAL(6, 46, 16), // "SIG_uploadfolder"
QT_MOC_LITERAL(7, 63, 16), // "SIG_DownloadFile"
QT_MOC_LITERAL(8, 80, 6), // "fileid"
QT_MOC_LITERAL(9, 87, 18), // "SIG_DownloadFolder"
QT_MOC_LITERAL(10, 106, 18), // "SIG_setUploadPause"
QT_MOC_LITERAL(11, 125, 9), // "timestemp"
QT_MOC_LITERAL(12, 135, 7), // "isPause"
QT_MOC_LITERAL(13, 143, 20), // "SIG_setDownloadPause"
QT_MOC_LITERAL(14, 164, 13), // "SIG_addfolder"
QT_MOC_LITERAL(15, 178, 4), // "name"
QT_MOC_LITERAL(16, 183, 13), // "SIG_changeDir"
QT_MOC_LITERAL(17, 197, 13), // "SIG_sharefile"
QT_MOC_LITERAL(18, 211, 12), // "QVector<int>"
QT_MOC_LITERAL(19, 224, 3), // "vec"
QT_MOC_LITERAL(20, 228, 16), // "SIG_getsharefile"
QT_MOC_LITERAL(21, 245, 3), // "txt"
QT_MOC_LITERAL(22, 249, 13), // "SIG_showvideo"
QT_MOC_LITERAL(23, 263, 3), // "fid"
QT_MOC_LITERAL(24, 267, 18), // "on_pb_file_clicked"
QT_MOC_LITERAL(25, 286, 22), // "on_pb_transmit_clicked"
QT_MOC_LITERAL(26, 309, 19), // "on_pb_share_clicked"
QT_MOC_LITERAL(27, 329, 17), // "on_pb_add_clicked"
QT_MOC_LITERAL(28, 347, 7), // "setInfo"
QT_MOC_LITERAL(29, 355, 14), // "slot_addfolder"
QT_MOC_LITERAL(30, 370, 15), // "slot_uploadfile"
QT_MOC_LITERAL(31, 386, 17), // "slot_uploadfolder"
QT_MOC_LITERAL(32, 404, 13), // "slot_downfile"
QT_MOC_LITERAL(33, 418, 14), // "slot_sharefile"
QT_MOC_LITERAL(34, 433, 15), // "slot_deletefile"
QT_MOC_LITERAL(35, 449, 17), // "slot_getsharefile"
QT_MOC_LITERAL(36, 467, 16), // "slot_uploadPause"
QT_MOC_LITERAL(37, 484, 17), // "slot_uploadResume"
QT_MOC_LITERAL(38, 502, 18), // "slot_downloadPause"
QT_MOC_LITERAL(39, 521, 19), // "slot_downloadResume"
QT_MOC_LITERAL(40, 541, 21), // "slot_insertUploadFile"
QT_MOC_LITERAL(41, 563, 8), // "FileInfo"
QT_MOC_LITERAL(42, 572, 4), // "info"
QT_MOC_LITERAL(43, 577, 29), // "slot_insertUploadFileComplete"
QT_MOC_LITERAL(44, 607, 31), // "slot_insertDownloadFileComplete"
QT_MOC_LITERAL(45, 639, 25), // "slot_insertShareFileitems"
QT_MOC_LITERAL(46, 665, 4), // "size"
QT_MOC_LITERAL(47, 670, 4), // "link"
QT_MOC_LITERAL(48, 675, 28), // "slot_UpdateUploadFileProcess"
QT_MOC_LITERAL(49, 704, 3), // "pos"
QT_MOC_LITERAL(50, 708, 30), // "slot_UpdatedownloadFileProcess"
QT_MOC_LITERAL(51, 739, 26), // "slot_deleteUploadFileByrow"
QT_MOC_LITERAL(52, 766, 3), // "row"
QT_MOC_LITERAL(53, 770, 28), // "slot_deleteDownloadFileByrow"
QT_MOC_LITERAL(54, 799, 17), // "slot_showFileList"
QT_MOC_LITERAL(55, 817, 9), // "FileInfo&"
QT_MOC_LITERAL(56, 827, 23), // "slet_insertDownloadFile"
QT_MOC_LITERAL(57, 851, 35), // "slot_getDownloadFileInfoByTim..."
QT_MOC_LITERAL(58, 887, 33), // "slot_getUploadFileInfoByTimes..."
QT_MOC_LITERAL(59, 921, 22), // "slot_deleteAllfileInfo"
QT_MOC_LITERAL(60, 944, 27), // "slot_deleteAllSharefileInfo"
QT_MOC_LITERAL(61, 972, 13), // "slot_openPath"
QT_MOC_LITERAL(62, 986, 4), // "flag"
QT_MOC_LITERAL(63, 991, 22), // "on_tw_file_cellClicked"
QT_MOC_LITERAL(64, 1014, 6), // "column"
QT_MOC_LITERAL(65, 1021, 37), // "on_tw_file_customContextMenuR..."
QT_MOC_LITERAL(66, 1059, 28), // "on_tw_file_cellDoubleClicked"
QT_MOC_LITERAL(67, 1088, 18) // "on_pb_prev_clicked"

    },
    "MainDialog\0SIG_close\0\0SIG_uploadFile\0"
    "path\0dir\0SIG_uploadfolder\0SIG_DownloadFile\0"
    "fileid\0SIG_DownloadFolder\0SIG_setUploadPause\0"
    "timestemp\0isPause\0SIG_setDownloadPause\0"
    "SIG_addfolder\0name\0SIG_changeDir\0"
    "SIG_sharefile\0QVector<int>\0vec\0"
    "SIG_getsharefile\0txt\0SIG_showvideo\0"
    "fid\0on_pb_file_clicked\0on_pb_transmit_clicked\0"
    "on_pb_share_clicked\0on_pb_add_clicked\0"
    "setInfo\0slot_addfolder\0slot_uploadfile\0"
    "slot_uploadfolder\0slot_downfile\0"
    "slot_sharefile\0slot_deletefile\0"
    "slot_getsharefile\0slot_uploadPause\0"
    "slot_uploadResume\0slot_downloadPause\0"
    "slot_downloadResume\0slot_insertUploadFile\0"
    "FileInfo\0info\0slot_insertUploadFileComplete\0"
    "slot_insertDownloadFileComplete\0"
    "slot_insertShareFileitems\0size\0link\0"
    "slot_UpdateUploadFileProcess\0pos\0"
    "slot_UpdatedownloadFileProcess\0"
    "slot_deleteUploadFileByrow\0row\0"
    "slot_deleteDownloadFileByrow\0"
    "slot_showFileList\0FileInfo&\0"
    "slet_insertDownloadFile\0"
    "slot_getDownloadFileInfoByTimestemp\0"
    "slot_getUploadFileInfoByTimestemp\0"
    "slot_deleteAllfileInfo\0"
    "slot_deleteAllSharefileInfo\0slot_openPath\0"
    "flag\0on_tw_file_cellClicked\0column\0"
    "on_tw_file_customContextMenuRequested\0"
    "on_tw_file_cellDoubleClicked\0"
    "on_pb_prev_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainDialog[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      47,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      12,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  249,    2, 0x06 /* Public */,
       3,    2,  250,    2, 0x06 /* Public */,
       6,    2,  255,    2, 0x06 /* Public */,
       7,    2,  260,    2, 0x06 /* Public */,
       9,    2,  265,    2, 0x06 /* Public */,
      10,    2,  270,    2, 0x06 /* Public */,
      13,    2,  275,    2, 0x06 /* Public */,
      14,    2,  280,    2, 0x06 /* Public */,
      16,    1,  285,    2, 0x06 /* Public */,
      17,    2,  288,    2, 0x06 /* Public */,
      20,    2,  293,    2, 0x06 /* Public */,
      22,    2,  298,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      24,    0,  303,    2, 0x0a /* Public */,
      25,    0,  304,    2, 0x0a /* Public */,
      26,    0,  305,    2, 0x0a /* Public */,
      27,    0,  306,    2, 0x0a /* Public */,
      28,    1,  307,    2, 0x0a /* Public */,
      29,    1,  310,    2, 0x0a /* Public */,
      30,    1,  313,    2, 0x0a /* Public */,
      31,    1,  316,    2, 0x0a /* Public */,
      32,    1,  319,    2, 0x0a /* Public */,
      33,    1,  322,    2, 0x0a /* Public */,
      34,    1,  325,    2, 0x0a /* Public */,
      35,    1,  328,    2, 0x0a /* Public */,
      36,    1,  331,    2, 0x0a /* Public */,
      37,    1,  334,    2, 0x0a /* Public */,
      38,    1,  337,    2, 0x0a /* Public */,
      39,    1,  340,    2, 0x0a /* Public */,
      40,    1,  343,    2, 0x0a /* Public */,
      43,    1,  346,    2, 0x0a /* Public */,
      44,    1,  349,    2, 0x0a /* Public */,
      45,    4,  352,    2, 0x0a /* Public */,
      48,    2,  361,    2, 0x0a /* Public */,
      50,    2,  366,    2, 0x0a /* Public */,
      51,    1,  371,    2, 0x0a /* Public */,
      53,    1,  374,    2, 0x0a /* Public */,
      54,    1,  377,    2, 0x0a /* Public */,
      56,    1,  380,    2, 0x0a /* Public */,
      57,    1,  383,    2, 0x0a /* Public */,
      58,    1,  386,    2, 0x0a /* Public */,
      59,    0,  389,    2, 0x0a /* Public */,
      60,    0,  390,    2, 0x0a /* Public */,
      61,    1,  391,    2, 0x0a /* Public */,
      63,    2,  394,    2, 0x08 /* Private */,
      65,    1,  399,    2, 0x08 /* Private */,
      66,    2,  402,    2, 0x08 /* Private */,
      67,    0,  407,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    4,    5,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    4,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    8,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    8,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   11,   12,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   11,   12,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,   15,    5,
    QMetaType::Void, QMetaType::QString,    5,
    QMetaType::Void, 0x80000000 | 18, QMetaType::QString,   19,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   21,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   23,    5,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   15,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, QMetaType::Bool,    2,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void, QMetaType::QString, QMetaType::Int, QMetaType::QString, QMetaType::Int,   15,   46,   11,   47,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   11,   49,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   11,   49,
    QMetaType::Void, QMetaType::Int,   52,
    QMetaType::Void, QMetaType::Int,   52,
    QMetaType::Void, 0x80000000 | 55,   42,
    QMetaType::Void, 0x80000000 | 41,   42,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void, QMetaType::Int,   11,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Bool,   62,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   52,   64,
    QMetaType::Void, QMetaType::QPoint,   49,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   52,   64,
    QMetaType::Void,

       0        // eod
};

void MainDialog::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<MainDialog *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->SIG_close(); break;
        case 1: _t->SIG_uploadFile((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 2: _t->SIG_uploadfolder((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 3: _t->SIG_DownloadFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 4: _t->SIG_DownloadFolder((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->SIG_setUploadPause((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->SIG_setDownloadPause((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 7: _t->SIG_addfolder((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 8: _t->SIG_changeDir((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 9: _t->SIG_sharefile((*reinterpret_cast< QVector<int>(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 10: _t->SIG_getsharefile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 11: _t->SIG_showvideo((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 12: _t->on_pb_file_clicked(); break;
        case 13: _t->on_pb_transmit_clicked(); break;
        case 14: _t->on_pb_share_clicked(); break;
        case 15: _t->on_pb_add_clicked(); break;
        case 16: _t->setInfo((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 17: _t->slot_addfolder((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 18: _t->slot_uploadfile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 19: _t->slot_uploadfolder((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 20: _t->slot_downfile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 21: _t->slot_sharefile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 22: _t->slot_deletefile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 23: _t->slot_getsharefile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 24: _t->slot_uploadPause((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 25: _t->slot_uploadResume((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 26: _t->slot_downloadPause((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 27: _t->slot_downloadResume((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 28: _t->slot_insertUploadFile((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 29: _t->slot_insertUploadFileComplete((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 30: _t->slot_insertDownloadFileComplete((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 31: _t->slot_insertShareFileitems((*reinterpret_cast< QString(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2])),(*reinterpret_cast< QString(*)>(_a[3])),(*reinterpret_cast< int(*)>(_a[4]))); break;
        case 32: _t->slot_UpdateUploadFileProcess((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 33: _t->slot_UpdatedownloadFileProcess((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 34: _t->slot_deleteUploadFileByrow((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 35: _t->slot_deleteDownloadFileByrow((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 36: _t->slot_showFileList((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 37: _t->slet_insertDownloadFile((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 38: _t->slot_getDownloadFileInfoByTimestemp((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 39: _t->slot_getUploadFileInfoByTimestemp((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 40: _t->slot_deleteAllfileInfo(); break;
        case 41: _t->slot_deleteAllSharefileInfo(); break;
        case 42: _t->slot_openPath((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 43: _t->on_tw_file_cellClicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 44: _t->on_tw_file_customContextMenuRequested((*reinterpret_cast< const QPoint(*)>(_a[1]))); break;
        case 45: _t->on_tw_file_cellDoubleClicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 46: _t->on_pb_prev_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 9:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< QVector<int> >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (MainDialog::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_close)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_uploadFile)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_uploadfolder)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_DownloadFile)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_DownloadFolder)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_setUploadPause)) {
                *result = 5;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_setDownloadPause)) {
                *result = 6;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(QString , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_addfolder)) {
                *result = 7;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_changeDir)) {
                *result = 8;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(QVector<int> , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_sharefile)) {
                *result = 9;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_getsharefile)) {
                *result = 10;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_showvideo)) {
                *result = 11;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject MainDialog::staticMetaObject = { {
    &QDialog::staticMetaObject,
    qt_meta_stringdata_MainDialog.data,
    qt_meta_data_MainDialog,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *MainDialog::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainDialog::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_MainDialog.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int MainDialog::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 47)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 47;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 47)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 47;
    }
    return _id;
}

// SIGNAL 0
void MainDialog::SIG_close()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MainDialog::SIG_uploadFile(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void MainDialog::SIG_uploadfolder(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void MainDialog::SIG_DownloadFile(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void MainDialog::SIG_DownloadFolder(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void MainDialog::SIG_setUploadPause(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void MainDialog::SIG_setDownloadPause(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void MainDialog::SIG_addfolder(QString _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void MainDialog::SIG_changeDir(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void MainDialog::SIG_sharefile(QVector<int> _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void MainDialog::SIG_getsharefile(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void MainDialog::SIG_showvideo(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
