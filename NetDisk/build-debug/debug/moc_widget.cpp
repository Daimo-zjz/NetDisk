/****************************************************************************
** Meta object code from reading C++ file 'widget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.12.11)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../widget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'widget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.12.11. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_Widget_t {
    QByteArrayData data[22];
    char stringdata0[262];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_Widget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_Widget_t qt_meta_stringdata_Widget = {
    {
QT_MOC_LITERAL(0, 0, 6), // "Widget"
QT_MOC_LITERAL(1, 7, 14), // "SIG_Videoclose"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 23), // "slot_PlayerStateChanged"
QT_MOC_LITERAL(4, 47, 5), // "state"
QT_MOC_LITERAL(5, 53, 8), // "setVideo"
QT_MOC_LITERAL(6, 62, 4), // "name"
QT_MOC_LITERAL(7, 67, 17), // "slot_TimerTimeOut"
QT_MOC_LITERAL(8, 85, 14), // "slot_showimage"
QT_MOC_LITERAL(9, 100, 3), // "img"
QT_MOC_LITERAL(10, 104, 20), // "on_pb_strart_clicked"
QT_MOC_LITERAL(11, 125, 20), // "on_pb_resume_clicked"
QT_MOC_LITERAL(12, 146, 19), // "on_pb_pause_clicked"
QT_MOC_LITERAL(13, 166, 18), // "on_pb_stop_clicked"
QT_MOC_LITERAL(14, 185, 17), // "slot_getTotalTime"
QT_MOC_LITERAL(15, 203, 4), // "uSec"
QT_MOC_LITERAL(16, 208, 11), // "eventFilter"
QT_MOC_LITERAL(17, 220, 3), // "obj"
QT_MOC_LITERAL(18, 224, 7), // "QEvent*"
QT_MOC_LITERAL(19, 232, 5), // "event"
QT_MOC_LITERAL(20, 238, 10), // "closeEvent"
QT_MOC_LITERAL(21, 249, 12) // "QCloseEvent*"

    },
    "Widget\0SIG_Videoclose\0\0slot_PlayerStateChanged\0"
    "state\0setVideo\0name\0slot_TimerTimeOut\0"
    "slot_showimage\0img\0on_pb_strart_clicked\0"
    "on_pb_resume_clicked\0on_pb_pause_clicked\0"
    "on_pb_stop_clicked\0slot_getTotalTime\0"
    "uSec\0eventFilter\0obj\0QEvent*\0event\0"
    "closeEvent\0QCloseEvent*"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_Widget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      12,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   74,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       3,    1,   75,    2, 0x0a /* Public */,
       5,    1,   78,    2, 0x0a /* Public */,
       7,    0,   81,    2, 0x0a /* Public */,
       8,    1,   82,    2, 0x08 /* Private */,
      10,    0,   85,    2, 0x08 /* Private */,
      11,    0,   86,    2, 0x08 /* Private */,
      12,    0,   87,    2, 0x08 /* Private */,
      13,    0,   88,    2, 0x08 /* Private */,
      14,    1,   89,    2, 0x08 /* Private */,
      16,    2,   92,    2, 0x08 /* Private */,
      20,    1,   97,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    4,
    QMetaType::Void, QMetaType::QString,    6,
    QMetaType::Void,
    QMetaType::Void, QMetaType::QImage,    9,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::LongLong,   15,
    QMetaType::Bool, QMetaType::QObjectStar, 0x80000000 | 18,   17,   19,
    QMetaType::Void, 0x80000000 | 21,   19,

       0        // eod
};

void Widget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<Widget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->SIG_Videoclose(); break;
        case 1: _t->slot_PlayerStateChanged((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->setVideo((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 3: _t->slot_TimerTimeOut(); break;
        case 4: _t->slot_showimage((*reinterpret_cast< QImage(*)>(_a[1]))); break;
        case 5: _t->on_pb_strart_clicked(); break;
        case 6: _t->on_pb_resume_clicked(); break;
        case 7: _t->on_pb_pause_clicked(); break;
        case 8: _t->on_pb_stop_clicked(); break;
        case 9: _t->slot_getTotalTime((*reinterpret_cast< qint64(*)>(_a[1]))); break;
        case 10: { bool _r = _t->eventFilter((*reinterpret_cast< QObject*(*)>(_a[1])),(*reinterpret_cast< QEvent*(*)>(_a[2])));
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        case 11: _t->closeEvent((*reinterpret_cast< QCloseEvent*(*)>(_a[1]))); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (Widget::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&Widget::SIG_Videoclose)) {
                *result = 0;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject Widget::staticMetaObject = { {
    &QWidget::staticMetaObject,
    qt_meta_stringdata_Widget.data,
    qt_meta_data_Widget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *Widget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *Widget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_Widget.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int Widget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 12)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 12;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 12)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 12;
    }
    return _id;
}

// SIGNAL 0
void Widget::SIG_Videoclose()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
