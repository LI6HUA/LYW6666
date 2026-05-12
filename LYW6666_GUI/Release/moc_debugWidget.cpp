/****************************************************************************
** Meta object code from reading C++ file 'debugWidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../Widgets/debugWidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'debugWidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_TestDiag_t {
    QByteArrayData data[15];
    char stringdata0[258];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_TestDiag_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_TestDiag_t qt_meta_stringdata_TestDiag = {
    {
QT_MOC_LITERAL(0, 0, 8), // "TestDiag"
QT_MOC_LITERAL(1, 9, 16), // "tab_cell_clicked"
QT_MOC_LITERAL(2, 26, 0), // ""
QT_MOC_LITERAL(3, 27, 3), // "row"
QT_MOC_LITERAL(4, 31, 3), // "col"
QT_MOC_LITERAL(5, 35, 23), // "tab_cell_double_clicked"
QT_MOC_LITERAL(6, 59, 22), // "tab_cell_value_changed"
QT_MOC_LITERAL(7, 82, 19), // "button_open_clicked"
QT_MOC_LITERAL(8, 102, 19), // "button_save_clicked"
QT_MOC_LITERAL(9, 122, 19), // "button_read_clicked"
QT_MOC_LITERAL(10, 142, 23), // "button_read_all_clicked"
QT_MOC_LITERAL(11, 166, 20), // "button_write_clicked"
QT_MOC_LITERAL(12, 187, 24), // "button_write_all_clicked"
QT_MOC_LITERAL(13, 212, 20), // "button_clear_clicked"
QT_MOC_LITERAL(14, 233, 24) // "button_clear_all_clicked"

    },
    "TestDiag\0tab_cell_clicked\0\0row\0col\0"
    "tab_cell_double_clicked\0tab_cell_value_changed\0"
    "button_open_clicked\0button_save_clicked\0"
    "button_read_clicked\0button_read_all_clicked\0"
    "button_write_clicked\0button_write_all_clicked\0"
    "button_clear_clicked\0button_clear_all_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_TestDiag[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      11,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    2,   69,    2, 0x0a /* Public */,
       5,    2,   74,    2, 0x0a /* Public */,
       6,    2,   79,    2, 0x0a /* Public */,
       7,    0,   84,    2, 0x0a /* Public */,
       8,    0,   85,    2, 0x0a /* Public */,
       9,    0,   86,    2, 0x0a /* Public */,
      10,    0,   87,    2, 0x0a /* Public */,
      11,    0,   88,    2, 0x0a /* Public */,
      12,    0,   89,    2, 0x0a /* Public */,
      13,    0,   90,    2, 0x0a /* Public */,
      14,    0,   91,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    3,    4,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void TestDiag::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<TestDiag *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->tab_cell_clicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 1: _t->tab_cell_double_clicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 2: _t->tab_cell_value_changed((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 3: _t->button_open_clicked(); break;
        case 4: _t->button_save_clicked(); break;
        case 5: _t->button_read_clicked(); break;
        case 6: _t->button_read_all_clicked(); break;
        case 7: _t->button_write_clicked(); break;
        case 8: _t->button_write_all_clicked(); break;
        case 9: _t->button_clear_clicked(); break;
        case 10: _t->button_clear_all_clicked(); break;
        default: ;
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject TestDiag::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_TestDiag.data,
    qt_meta_data_TestDiag,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *TestDiag::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *TestDiag::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_TestDiag.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int TestDiag::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 11)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 11;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 11)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 11;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
