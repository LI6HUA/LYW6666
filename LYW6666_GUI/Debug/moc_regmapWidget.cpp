/****************************************************************************
** Meta object code from reading C++ file 'regmapWidget.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.14.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../Widgets/regmapWidget.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'regmapWidget.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.14.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_RegDesInfo_t {
    QByteArrayData data[1];
    char stringdata0[11];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_RegDesInfo_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_RegDesInfo_t qt_meta_stringdata_RegDesInfo = {
    {
QT_MOC_LITERAL(0, 0, 10) // "RegDesInfo"

    },
    "RegDesInfo"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_RegDesInfo[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

void RegDesInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject RegDesInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_RegDesInfo.data,
    qt_meta_data_RegDesInfo,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *RegDesInfo::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RegDesInfo::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_RegDesInfo.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int RegDesInfo::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    return _id;
}
struct qt_meta_stringdata_ItemInfo_t {
    QByteArrayData data[1];
    char stringdata0[9];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ItemInfo_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ItemInfo_t qt_meta_stringdata_ItemInfo = {
    {
QT_MOC_LITERAL(0, 0, 8) // "ItemInfo"

    },
    "ItemInfo"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ItemInfo[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

void ItemInfo::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    Q_UNUSED(_o);
    Q_UNUSED(_id);
    Q_UNUSED(_c);
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject ItemInfo::staticMetaObject = { {
    QMetaObject::SuperData::link<QDialog::staticMetaObject>(),
    qt_meta_stringdata_ItemInfo.data,
    qt_meta_data_ItemInfo,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *ItemInfo::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ItemInfo::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ItemInfo.stringdata0))
        return static_cast<void*>(this);
    return QDialog::qt_metacast(_clname);
}

int ItemInfo::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QDialog::qt_metacall(_c, _id, _a);
    return _id;
}
struct qt_meta_stringdata_FieldItem_t {
    QByteArrayData data[13];
    char stringdata0[184];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_FieldItem_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_FieldItem_t qt_meta_stringdata_FieldItem = {
    {
QT_MOC_LITERAL(0, 0, 9), // "FieldItem"
QT_MOC_LITERAL(1, 10, 20), // "signal_field_clicked"
QT_MOC_LITERAL(2, 31, 0), // ""
QT_MOC_LITERAL(3, 32, 26), // "signal_field_value_changed"
QT_MOC_LITERAL(4, 59, 8), // "uint32_t"
QT_MOC_LITERAL(5, 68, 4), // "mask"
QT_MOC_LITERAL(6, 73, 5), // "value"
QT_MOC_LITERAL(7, 79, 25), // "signal_field_info_clicked"
QT_MOC_LITERAL(8, 105, 10), // "FieldItem*"
QT_MOC_LITERAL(9, 116, 13), // "field_clicked"
QT_MOC_LITERAL(10, 130, 19), // "field_value_changed"
QT_MOC_LITERAL(11, 150, 16), // "button_info_show"
QT_MOC_LITERAL(12, 167, 16) // "button_info_hide"

    },
    "FieldItem\0signal_field_clicked\0\0"
    "signal_field_value_changed\0uint32_t\0"
    "mask\0value\0signal_field_info_clicked\0"
    "FieldItem*\0field_clicked\0field_value_changed\0"
    "button_info_show\0button_info_hide"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_FieldItem[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       7,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       3,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   49,    2, 0x06 /* Public */,
       3,    2,   50,    2, 0x06 /* Public */,
       7,    1,   55,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       9,    0,   58,    2, 0x0a /* Public */,
      10,    0,   59,    2, 0x0a /* Public */,
      11,    0,   60,    2, 0x0a /* Public */,
      12,    0,   61,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4, 0x80000000 | 4,    5,    6,
    QMetaType::Void, 0x80000000 | 8,    2,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void FieldItem::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<FieldItem *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->signal_field_clicked(); break;
        case 1: _t->signal_field_value_changed((*reinterpret_cast< uint32_t(*)>(_a[1])),(*reinterpret_cast< uint32_t(*)>(_a[2]))); break;
        case 2: _t->signal_field_info_clicked((*reinterpret_cast< FieldItem*(*)>(_a[1]))); break;
        case 3: _t->field_clicked(); break;
        case 4: _t->field_value_changed(); break;
        case 5: _t->button_info_show(); break;
        case 6: _t->button_info_hide(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< FieldItem* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (FieldItem::*)();
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FieldItem::signal_field_clicked)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (FieldItem::*)(uint32_t , uint32_t );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FieldItem::signal_field_value_changed)) {
                *result = 1;
                return;
            }
        }
        {
            using _t = void (FieldItem::*)(FieldItem * );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&FieldItem::signal_field_info_clicked)) {
                *result = 2;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject FieldItem::staticMetaObject = { {
    QMetaObject::SuperData::link<QGroupBox::staticMetaObject>(),
    qt_meta_stringdata_FieldItem.data,
    qt_meta_data_FieldItem,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *FieldItem::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *FieldItem::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_FieldItem.stringdata0))
        return static_cast<void*>(this);
    return QGroupBox::qt_metacast(_clname);
}

int FieldItem::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGroupBox::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 7)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 7;
    }
    return _id;
}

// SIGNAL 0
void FieldItem::signal_field_clicked()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void FieldItem::signal_field_value_changed(uint32_t _t1, uint32_t _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))), const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t2))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void FieldItem::signal_field_info_clicked(FieldItem * _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}
struct qt_meta_stringdata_RegMapWidget_t {
    QByteArrayData data[35];
    char stringdata0[628];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_RegMapWidget_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_RegMapWidget_t qt_meta_stringdata_RegMapWidget = {
    {
QT_MOC_LITERAL(0, 0, 12), // "RegMapWidget"
QT_MOC_LITERAL(1, 13, 23), // "signal_autoRead_changed"
QT_MOC_LITERAL(2, 37, 0), // ""
QT_MOC_LITERAL(3, 38, 3), // "ind"
QT_MOC_LITERAL(4, 42, 24), // "signal_writeMode_changed"
QT_MOC_LITERAL(5, 67, 26), // "reg_tab_cell_value_changed"
QT_MOC_LITERAL(6, 94, 3), // "row"
QT_MOC_LITERAL(7, 98, 3), // "col"
QT_MOC_LITERAL(8, 102, 20), // "reg_tab_cell_clicked"
QT_MOC_LITERAL(9, 123, 27), // "reg_tab_cell_double_clicked"
QT_MOC_LITERAL(10, 151, 24), // "field_item_value_changed"
QT_MOC_LITERAL(11, 176, 8), // "uint32_t"
QT_MOC_LITERAL(12, 185, 4), // "mask"
QT_MOC_LITERAL(13, 190, 3), // "val"
QT_MOC_LITERAL(14, 194, 18), // "field_item_clicked"
QT_MOC_LITERAL(15, 213, 23), // "field_item_info_clicked"
QT_MOC_LITERAL(16, 237, 10), // "FieldItem*"
QT_MOC_LITERAL(17, 248, 4), // "item"
QT_MOC_LITERAL(18, 253, 22), // "button_regInfo_clicked"
QT_MOC_LITERAL(19, 276, 24), // "timer_autoRead_triggered"
QT_MOC_LITERAL(20, 301, 23), // "combox_autoRead_changed"
QT_MOC_LITERAL(21, 325, 24), // "combox_writeType_changed"
QT_MOC_LITERAL(22, 350, 22), // "check_showBits_changed"
QT_MOC_LITERAL(23, 373, 5), // "check"
QT_MOC_LITERAL(24, 379, 23), // "line_nameSearch_changed"
QT_MOC_LITERAL(25, 403, 24), // "line_fieldSearch_changed"
QT_MOC_LITERAL(26, 428, 23), // "line_addrSearch_changed"
QT_MOC_LITERAL(27, 452, 20), // "button_reset_clicked"
QT_MOC_LITERAL(28, 473, 24), // "button_reset_all_clicked"
QT_MOC_LITERAL(29, 498, 19), // "button_read_clicked"
QT_MOC_LITERAL(30, 518, 23), // "button_read_all_clicked"
QT_MOC_LITERAL(31, 542, 20), // "button_write_clicked"
QT_MOC_LITERAL(32, 563, 24), // "button_write_all_clicked"
QT_MOC_LITERAL(33, 588, 19), // "button_save_clicked"
QT_MOC_LITERAL(34, 608, 19) // "button_load_clicked"

    },
    "RegMapWidget\0signal_autoRead_changed\0"
    "\0ind\0signal_writeMode_changed\0"
    "reg_tab_cell_value_changed\0row\0col\0"
    "reg_tab_cell_clicked\0reg_tab_cell_double_clicked\0"
    "field_item_value_changed\0uint32_t\0"
    "mask\0val\0field_item_clicked\0"
    "field_item_info_clicked\0FieldItem*\0"
    "item\0button_regInfo_clicked\0"
    "timer_autoRead_triggered\0"
    "combox_autoRead_changed\0"
    "combox_writeType_changed\0"
    "check_showBits_changed\0check\0"
    "line_nameSearch_changed\0"
    "line_fieldSearch_changed\0"
    "line_addrSearch_changed\0button_reset_clicked\0"
    "button_reset_all_clicked\0button_read_clicked\0"
    "button_read_all_clicked\0button_write_clicked\0"
    "button_write_all_clicked\0button_save_clicked\0"
    "button_load_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_RegMapWidget[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
      24,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,  134,    2, 0x06 /* Public */,
       4,    1,  137,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       5,    2,  140,    2, 0x0a /* Public */,
       8,    2,  145,    2, 0x0a /* Public */,
       9,    2,  150,    2, 0x0a /* Public */,
      10,    2,  155,    2, 0x0a /* Public */,
      14,    0,  160,    2, 0x0a /* Public */,
      15,    1,  161,    2, 0x0a /* Public */,
      18,    0,  164,    2, 0x0a /* Public */,
      19,    0,  165,    2, 0x0a /* Public */,
      20,    1,  166,    2, 0x0a /* Public */,
      21,    1,  169,    2, 0x0a /* Public */,
      22,    1,  172,    2, 0x0a /* Public */,
      24,    0,  175,    2, 0x0a /* Public */,
      25,    0,  176,    2, 0x0a /* Public */,
      26,    0,  177,    2, 0x0a /* Public */,
      27,    0,  178,    2, 0x0a /* Public */,
      28,    0,  179,    2, 0x0a /* Public */,
      29,    0,  180,    2, 0x0a /* Public */,
      30,    0,  181,    2, 0x0a /* Public */,
      31,    0,  182,    2, 0x0a /* Public */,
      32,    0,  183,    2, 0x0a /* Public */,
      33,    0,  184,    2, 0x0a /* Public */,
      34,    0,  185,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    3,

 // slots: parameters
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    6,    7,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    6,    7,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,    6,    7,
    QMetaType::Void, 0x80000000 | 11, 0x80000000 | 11,   12,   13,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 16,   17,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Int,    3,
    QMetaType::Void, QMetaType::Bool,   23,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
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

void RegMapWidget::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<RegMapWidget *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->signal_autoRead_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 1: _t->signal_writeMode_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 2: _t->reg_tab_cell_value_changed((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 3: _t->reg_tab_cell_clicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 4: _t->reg_tab_cell_double_clicked((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 5: _t->field_item_value_changed((*reinterpret_cast< uint32_t(*)>(_a[1])),(*reinterpret_cast< uint32_t(*)>(_a[2]))); break;
        case 6: _t->field_item_clicked(); break;
        case 7: _t->field_item_info_clicked((*reinterpret_cast< FieldItem*(*)>(_a[1]))); break;
        case 8: _t->button_regInfo_clicked(); break;
        case 9: _t->timer_autoRead_triggered(); break;
        case 10: _t->combox_autoRead_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 11: _t->combox_writeType_changed((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->check_showBits_changed((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: _t->line_nameSearch_changed(); break;
        case 14: _t->line_fieldSearch_changed(); break;
        case 15: _t->line_addrSearch_changed(); break;
        case 16: _t->button_reset_clicked(); break;
        case 17: _t->button_reset_all_clicked(); break;
        case 18: _t->button_read_clicked(); break;
        case 19: _t->button_read_all_clicked(); break;
        case 20: _t->button_write_clicked(); break;
        case 21: _t->button_write_all_clicked(); break;
        case 22: _t->button_save_clicked(); break;
        case 23: _t->button_load_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<int*>(_a[0]) = -1; break;
        case 7:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<int*>(_a[0]) = -1; break;
            case 0:
                *reinterpret_cast<int*>(_a[0]) = qRegisterMetaType< FieldItem* >(); break;
            }
            break;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        {
            using _t = void (RegMapWidget::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&RegMapWidget::signal_autoRead_changed)) {
                *result = 0;
                return;
            }
        }
        {
            using _t = void (RegMapWidget::*)(int );
            if (*reinterpret_cast<_t *>(_a[1]) == static_cast<_t>(&RegMapWidget::signal_writeMode_changed)) {
                *result = 1;
                return;
            }
        }
    }
}

QT_INIT_METAOBJECT const QMetaObject RegMapWidget::staticMetaObject = { {
    QMetaObject::SuperData::link<QGroupBox::staticMetaObject>(),
    qt_meta_stringdata_RegMapWidget.data,
    qt_meta_data_RegMapWidget,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *RegMapWidget::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RegMapWidget::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_RegMapWidget.stringdata0))
        return static_cast<void*>(this);
    return QGroupBox::qt_metacast(_clname);
}

int RegMapWidget::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGroupBox::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 24)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 24;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 24)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 24;
    }
    return _id;
}

// SIGNAL 0
void RegMapWidget::signal_autoRead_changed(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void RegMapWidget::signal_writeMode_changed(int _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(std::addressof(_t1))) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}
struct qt_meta_stringdata_RegMapCtrl_t {
    QByteArrayData data[4];
    char stringdata0[51];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_RegMapCtrl_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_RegMapCtrl_t qt_meta_stringdata_RegMapCtrl = {
    {
QT_MOC_LITERAL(0, 0, 10), // "RegMapCtrl"
QT_MOC_LITERAL(1, 11, 20), // "combox_wirte_changed"
QT_MOC_LITERAL(2, 32, 0), // ""
QT_MOC_LITERAL(3, 33, 17) // "auto_read_changed"

    },
    "RegMapCtrl\0combox_wirte_changed\0\0"
    "auto_read_changed"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_RegMapCtrl[] = {

 // content:
       8,       // revision
       0,       // classname
       0,    0, // classinfo
       2,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags
       1,    0,   24,    2, 0x0a /* Public */,
       3,    0,   25,    2, 0x0a /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void RegMapCtrl::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<RegMapCtrl *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->combox_wirte_changed(); break;
        case 1: _t->auto_read_changed(); break;
        default: ;
        }
    }
    Q_UNUSED(_a);
}

QT_INIT_METAOBJECT const QMetaObject RegMapCtrl::staticMetaObject = { {
    QMetaObject::SuperData::link<QGroupBox::staticMetaObject>(),
    qt_meta_stringdata_RegMapCtrl.data,
    qt_meta_data_RegMapCtrl,
    qt_static_metacall,
    nullptr,
    nullptr
} };


const QMetaObject *RegMapCtrl::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *RegMapCtrl::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_RegMapCtrl.stringdata0))
        return static_cast<void*>(this);
    return QGroupBox::qt_metacast(_clname);
}

int RegMapCtrl::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QGroupBox::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 2)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 2;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 2)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 2;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
