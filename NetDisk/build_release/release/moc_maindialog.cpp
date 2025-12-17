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
    QByteArrayData data[50];
    char stringdata0[839];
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
QT_MOC_LITERAL(6, 46, 16), // "SIG_DownloadFile"
QT_MOC_LITERAL(7, 63, 6), // "fileid"
QT_MOC_LITERAL(8, 70, 18), // "SIG_DownloadFolder"
QT_MOC_LITERAL(9, 89, 18), // "SIG_setUploadPause"
QT_MOC_LITERAL(10, 108, 9), // "timestemp"
QT_MOC_LITERAL(11, 118, 7), // "isPause"
QT_MOC_LITERAL(12, 126, 20), // "SIG_setDownloadPause"
QT_MOC_LITERAL(13, 147, 18), // "on_pb_file_clicked"
QT_MOC_LITERAL(14, 166, 22), // "on_pb_transmit_clicked"
QT_MOC_LITERAL(15, 189, 19), // "on_pb_share_clicked"
QT_MOC_LITERAL(16, 209, 17), // "on_pb_add_clicked"
QT_MOC_LITERAL(17, 227, 7), // "setInfo"
QT_MOC_LITERAL(18, 235, 4), // "name"
QT_MOC_LITERAL(19, 240, 14), // "slot_addfolder"
QT_MOC_LITERAL(20, 255, 15), // "slot_uploadfile"
QT_MOC_LITERAL(21, 271, 17), // "slot_uploadfolder"
QT_MOC_LITERAL(22, 289, 13), // "slot_downfile"
QT_MOC_LITERAL(23, 303, 14), // "slot_sharefile"
QT_MOC_LITERAL(24, 318, 15), // "slot_deletefile"
QT_MOC_LITERAL(25, 334, 16), // "slot_uploadPause"
QT_MOC_LITERAL(26, 351, 17), // "slot_uploadResume"
QT_MOC_LITERAL(27, 369, 18), // "slot_downloadPause"
QT_MOC_LITERAL(28, 388, 19), // "slot_downloadResume"
QT_MOC_LITERAL(29, 408, 21), // "slot_insertUploadFile"
QT_MOC_LITERAL(30, 430, 8), // "FileInfo"
QT_MOC_LITERAL(31, 439, 4), // "info"
QT_MOC_LITERAL(32, 444, 29), // "slot_insertUploadFileComplete"
QT_MOC_LITERAL(33, 474, 31), // "slot_insertDownloadFileComplete"
QT_MOC_LITERAL(34, 506, 28), // "slot_UpdateUploadFileProcess"
QT_MOC_LITERAL(35, 535, 3), // "pos"
QT_MOC_LITERAL(36, 539, 30), // "slot_UpdatedownloadFileProcess"
QT_MOC_LITERAL(37, 570, 26), // "slot_deleteUploadFileByrow"
QT_MOC_LITERAL(38, 597, 3), // "row"
QT_MOC_LITERAL(39, 601, 28), // "slot_deleteDownloadFileByrow"
QT_MOC_LITERAL(40, 630, 17), // "slot_showFileList"
QT_MOC_LITERAL(41, 648, 9), // "FileInfo&"
QT_MOC_LITERAL(42, 658, 23), // "slet_insertDownloadFile"
QT_MOC_LITERAL(43, 682, 35), // "slot_getDownloadFileInfoByTim..."
QT_MOC_LITERAL(44, 718, 33), // "slot_getUploadFileInfoByTimes..."
QT_MOC_LITERAL(45, 752, 13), // "slot_openPath"
QT_MOC_LITERAL(46, 766, 4), // "flag"
QT_MOC_LITERAL(47, 771, 22), // "on_tw_file_cellClicked"
QT_MOC_LITERAL(48, 794, 6), // "column"
QT_MOC_LITERAL(49, 801, 37) // "on_tw_file_customContextMenuR..."

    },
    "MainDialog\0SIG_close\0\0SIG_uploadFile\0"
    "path\0dir\0SIG_DownloadFile\0fileid\0"
    "SIG_DownloadFolder\0SIG_setUploadPause\0"
    "timestemp\0isPause\0SIG_setDownloadPause\0"
    "on_pb_file_clicked\0on_pb_transmit_clicked\0"
    "on_pb_share_clicked\0on_pb_add_clicked\0"
    "setInfo\0name\0slot_addfolder\0slot_uploadfile\0"
    "slot_uploadfolder\0slot_downfile\0"
    "slot_sharefile\0slot_deletefile\0"
    "slot_uploadPause\0slot_uploadResume\0"
    "slot_downloadPause\0slot_downloadResume\0"
    "slot_insertUploadFile\0FileInfo\0info\0"
    "slot_insertUploadFileComplete\0"
    "slot_insertDownloadFileComplete\0"
    "slot_UpdateUploadFileProcess\0pos\0"
    "slot_UpdatedownloadFileProcess\0"
    "slot_deleteUploadFileByrow\0row\0"
    "slot_deleteDownloadFileByrow\0"
    "slot_showFileList\0FileInfo&\0"
    "slet_insertDownloadFile\0"
    "slot_getDownloadFileInfoByTimestemp\0"
    "slot_getUploadFileInfoByTimestemp\0"
    "slot_openPath\0flag\0on_tw_file_cellClicked\0"
    "column\0on_tw_file_customContextMenuRequested"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainDialog[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      35,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       6,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,  189,    2, 0x06 /* Public */,
       3,    2,  190,    2, 0x06 /* Public */,
       6,    2,  195,    2, 0x06 /* Public */,
       8,    2,  200,    2, 0x06 /* Public */,
       9,    2,  205,    2, 0x06 /* Public */,
      12,    2,  210,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      13,    0,  215,    2, 0x0a /* Public */,
      14,    0,  216,    2, 0x0a /* Public */,
      15,    0,  217,    2, 0x0a /* Public */,
      16,    0,  218,    2, 0x0a /* Public */,
      17,    1,  219,    2, 0x0a /* Public */,
      19,    1,  222,    2, 0x0a /* Public */,
      20,    1,  225,    2, 0x0a /* Public */,
      21,    1,  228,    2, 0x0a /* Public */,
      22,    1,  231,    2, 0x0a /* Public */,
      23,    1,  234,    2, 0x0a /* Public */,
      24,    1,  237,    2, 0x0a /* Public */,
      25,    1,  240,    2, 0x0a /* Public */,
      26,    1,  243,    2, 0x0a /* Public */,
      27,    1,  246,    2, 0x0a /* Public */,
      28,    1,  249,    2, 0x0a /* Public */,
      29,    1,  252,    2, 0x0a /* Public */,
      32,    1,  255,    2, 0x0a /* Public */,
      33,    1,  258,    2, 0x0a /* Public */,
      34,    2,  261,    2, 0x0a /* Public */,
      36,    2,  266,    2, 0x0a /* Public */,
      37,    1,  271,    2, 0x0a /* Public */,
      39,    1,  274,    2, 0x0a /* Public */,
      40,    1,  277,    2, 0x0a /* Public */,
      42,    1,  280,    2, 0x0a /* Public */,
      43,    1,  283,    2, 0x0a /* Public */,
      44,    1,  286,    2, 0x0a /* Public */,
      45,    1,  289,    2, 0x09 /* Protected */,
      47,    2,  292,    2, 0x08 /* Private */,
      49,    1,  297,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString, QMetaType::QString,    4,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    7,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,    7,    5,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   11,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   11,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QString,   18,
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
    QMetaType::Void, 0x80000000 | 30,   31,
    QMetaType::Void, 0x80000000 | 30,   31,
    QMetaType::Void, 0x80000000 | 30,   31,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   35,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   10,   35,
    QMetaType::Void, QMetaType::Int,   38,
    QMetaType::Void, QMetaType::Int,   38,
    QMetaType::Void, 0x80000000 | 41,   31,
    QMetaType::Void, 0x80000000 | 30,   31,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void, QMetaType::Int,   10,
    QMetaType::Void, QMetaType::Bool,   46,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   38,   48,
    QMetaType::Void, QMetaType::QPoint,   35,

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
        case 2: _t->SIG_DownloadFile((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 3: _t->SIG_DownloadFolder((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 4: _t->SIG_setUploadPause((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->SIG_setDownloadPause((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 6: _t->on_pb_file_clicked(); break;
        case 7: _t->on_pb_transmit_clicked(); break;
        case 8: _t->on_pb_share_clicked(); break;
        case 9: _t->on_pb_add_clicked(); break;
        case 10: _t->setInfo((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 11: _t->slot_addfolder((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 12: _t->slot_uploadfile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: _t->slot_uploadfolder((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 14: _t->slot_downfile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 15: _t->slot_sharefile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 16: _t->slot_deletefile((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 17: _t->slot_uploadPause((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 18: _t->slot_uploadResume((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 19: _t->slot_downloadPause((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 20: _t->slot_downloadResume((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 21: _t->slot_insertUploadFile((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 22: _t->slot_insertUploadFileComplete((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 23: _t->slot_insertDownloadFileComplete((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 24: _t->slot_UpdateUploadFileProcess((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 25: _t->slot_UpdatedownloadFileProcess((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 26: _t->slot_deleteUploadFileByrow((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 27: _t->slot_deleteDownloadFileByrow((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 28: _t->slot_showFileList((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 29: _t->slet_insertDownloadFile((*reinterpret_cast< FileInfo(*)>(_a[1]))); break;
        case 30: _t->slot_getDownloadFileInfoByTimestemp((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 31: _t->slot_getUploadFileInfoByTimestemp((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 32: _t->slot_openPath((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 33: _t->on_tw_file_cellClicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 34: _t->on_tw_file_customContextMenuRequested((*reinterpret_cast< const QPoint(*)>(_a[1]))); break;
        default: ;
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
            using _t = void (MainDialog::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_DownloadFile)) {
                *result = 2;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , QString );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_DownloadFolder)) {
                *result = 3;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_setUploadPause)) {
                *result = 4;
                return;
            }
        }
        {
            using _t = void (MainDialog::*)(int , int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&MainDialog::SIG_setDownloadPause)) {
                *result = 5;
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
        if (_id < 35)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 35;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 35)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 35;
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
void MainDialog::SIG_DownloadFile(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void MainDialog::SIG_DownloadFolder(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void MainDialog::SIG_setUploadPause(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void MainDialog::SIG_setDownloadPause(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
