#include "regmapWidget.h"
#include "staticFunction.h"
#include "usbCtrl.h"
#include <QMessageBox>
#include <QHeaderView>
#include <QFileDialog>
#include <QScrollArea>
#include <QGraphicsDropShadowEffect>
#include <QAxObject>
#include <QAction>
#include <QClipboard>
#include <QDateTime>
#include<QStyledItemDelegate>

QString numberToExcelColumn(int num)
{
    QString result;
    while (num > 0)
    {
        num--; // 转换为 0-based
        int remainder = num % 26;
        result.prepend('A' + remainder);
        num = num / 26;
    }
    return result;
}


RegDesInfo::RegDesInfo(QWidget *parent): QDialog(parent)
{
    this->setWindowTitle("Command Info");
    this->setWindowFlags(windowFlags() | Qt::WindowMinimizeButtonHint | Qt::WindowMaximizeButtonHint | Qt::WindowCloseButtonHint);
    this->setMinimumSize(QSize(300, 200));
    //
    mix_name = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Name:");
    mix_name->label->setAlignment(Qt::AlignLeft);
    StaticFunction::label_set_style(mix_name->label, "", 20, true);
    mix_name->line->setAlignment(Qt::AlignLeft);
    mix_name->line->setReadOnly(true);
    mix_name->line->setMinimumWidth(300);
    mix_name->line->setStyleSheet(
        "QLineEdit {"
        "   font: 18px;"  // 字体、大小、字体族
        "   border: 0px solid gray;"              // 可以改成自定义边框
        "   background-color: rgb(247,247,247);"
        "}"
    );
    //
    mix_addr = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Addr:");
    mix_addr->label->setAlignment(Qt::AlignLeft);
    StaticFunction::label_set_style(mix_addr->label, "", 20, true);
    mix_addr->line->setAlignment(Qt::AlignLeft);
    mix_addr->line->setReadOnly(true);
    mix_addr->line->setStyleSheet(
        "QLineEdit {"
        "   font: 18px;"  // 字体、大小、字体族
        "   border: 0px solid gray;"              // 可以改成自定义边框
        "   background-color: rgb(247,247,247);"
        "}"
    );
    //
    mix_descrip = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "Description:");
    mix_descrip->label->setAlignment(Qt::AlignLeft);
    StaticFunction::label_set_style(mix_descrip->label, "", 20, true);
    //
    mix_descrip->line->setAlignment(Qt::AlignLeft);
    mix_descrip->line->setVisible(false);
    text_descrip = new QTextEdit(this);
    text_descrip->setReadOnly(true);
    text_descrip->setStyleSheet(
        "QTextEdit {"
        "   border: none;"                    // 隐藏所有边框
        "   font-size: 18px;"                  // 设置字体大小
        "   background-color: transparent;"     // 可选：透明背景
        "}"
    );
    //
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(mix_name,    0, Qt::AlignLeft | Qt::AlignVCenter);
    layout->addWidget(mix_addr,     0, Qt::AlignLeft | Qt::AlignVCenter);
    layout->addWidget(mix_descrip,    0, Qt::AlignLeft | Qt::AlignVCenter);
    layout->addWidget(mix_descrip, 0);
    layout->addWidget(text_descrip, 1);
    layout->setSpacing(10);
    // layout->addWidget(button_clear, 0, Qt::AlignCenter);
}



ItemInfo::ItemInfo(QWidget *parent, ST_Field_Info *info): QDialog(parent)
{
    this->setWindowTitle("Field Info");
    this->setWindowFlags(windowFlags() | Qt::WindowMinimizeButtonHint | Qt::WindowMaximizeButtonHint | Qt::WindowCloseButtonHint);
    this->setMinimumSize(QSize(300, 200));
    //
    mix_name = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Field:", info->str_name);
    mix_name->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    StaticFunction::label_set_style(mix_name->label, "", 14, true);
    mix_name->line->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    mix_name->line->setReadOnly(true);
    mix_name->line->setMinimumWidth(300);
    mix_name->line->setStyleSheet(
        "QLineEdit {"
        "   font: 14px;"  // 字体、大小、字体族
        "   border: 0px solid gray;"              // 可以改成自定义边框
        "   background-color: rgb(247,247,247);"
        "}"
    );
    //
    mix_bit = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Bit:", info->str_bits);
    mix_bit->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    StaticFunction::label_set_style(mix_bit->label, "", 14, true);
    mix_bit->line->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    mix_bit->line->setReadOnly(true);
    mix_bit->line->setStyleSheet(
        "QLineEdit {"
        "   font: 14px;"  // 字体、大小、字体族
        "   border: 0px solid gray;"              // 可以改成自定义边框
        "   background-color: rgb(247,247,247);"
        "}"
    );
    //
    mix_type = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Type:", info->str_type);
    mix_type->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    StaticFunction::label_set_style(mix_type->label, "", 14, true);
    mix_type->line->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    mix_type->line->setReadOnly(true);
    mix_type->line->setStyleSheet(
        "QLineEdit {"
        "   font: 14px;"  // 字体、大小、字体族
        "   border: 0px solid gray;"              // 可以改成自定义边框
        "   background-color: rgb(247,247,247);"
        "}"
    );
    //
    mix_descrip = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "Description:");
    mix_descrip->label->setAlignment(Qt::AlignLeft);
    StaticFunction::label_set_style(mix_descrip->label, "", 14, false);
    mix_descrip->line->setVisible(false);
    //
    text_descrip = new QTextEdit(this);
    text_descrip->setReadOnly(true);
    text_descrip->setText(info->field_descrip);
    text_descrip->setStyleSheet(
        "QTextEdit {"
        "   border: none;"                    // 隐藏所有边框
        "   font-size: 14px;"                  // 设置字体大小
        "   font-weight: normal;"
        "   background-color: transparent;"     // 可选：透明背景
        "}"
    );
    //
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(mix_name,    0, Qt::AlignLeft | Qt::AlignVCenter);
    layout->addWidget(mix_bit,     0, Qt::AlignLeft | Qt::AlignVCenter);
    layout->addWidget(mix_type,    0, Qt::AlignLeft | Qt::AlignVCenter);
    layout->addWidget(mix_descrip, 0);
    layout->addWidget(text_descrip, 1);
    // layout->addStretch(1);
    layout->setSpacing(10);
    // layout->addWidget(button_clear, 0, Qt::AlignCenter);
}


class ItemHeightDelegate : public QStyledItemDelegate
{
public:
    explicit ItemHeightDelegate(int height, QObject *parent = nullptr)
        : QStyledItemDelegate(parent), m_height(height) {}

    QSize sizeHint(const QStyleOptionViewItem &option, const QModelIndex &index) const override
    {
        QSize size = QStyledItemDelegate::sizeHint(option, index);
        size.setHeight(m_height);  // 强制指定高度，如 40px
        return size;
    }
private:
    int m_height;
};

FieldItem::FieldItem(QWidget *parent, const ST_Field_Info &_info): QGroupBox{parent}, info{_info}
{
    this->setStyleSheet("QGroupBox{border:1px solid grey}");
    this->setSizePolicy(QSizePolicy::Expanding, QSizePolicy::Minimum);
    //
    info_name = new QLabel(info.str_name, this);
    info_bit  = new QLabel(info.str_bits, this);
    info_type = new QLabel(info.str_type, this);
    if(info.str_name.size() <= 20)
    {
        StaticFunction::label_set_style(info_name, "", 13, true);
        StaticFunction::label_set_style(info_bit,  "", 13, true);
    }
    else
    {
        StaticFunction::label_set_style(info_name, "", 11, true);
        StaticFunction::label_set_style(info_bit,  "", 11, true);
    }
    StaticFunction::label_set_style(info_type, "", 13, true);
    //
    button_info = new QPushButton(this);
    button_info->setIconSize(QSize(16, 16));
    StaticFunction::button_set_icon(button_info, Button_Info);
    button_info->installEventFilter(this);
    //
    QHBoxLayout *row1 = new QHBoxLayout;
    row1->addWidget(info_name);
    row1->addWidget(info_bit);
    row1->addStretch(1);
    row1->addWidget(info_type);
    row1->addSpacing(20);
    row1->addWidget(button_info);
    row1->setContentsMargins(0, 0, 0, 0);
    //
    item = build_item_by_info(info);
    item_info = new ItemInfo(this, &info);
    //
    this->setMaximumWidth(320);
    this->setMinimumWidth(320);
    QHBoxLayout *row2 = new QHBoxLayout;
    switch (info.ui_type)
    {
        case Item_UI_Combo:
            row2->addWidget(item);
            item->set_max_width(300, 300);
            item->combox->setMinimumHeight(25);
            item->combox->setItemDelegate(new ItemHeightDelegate(25, item->combox));
            // item->combox->setStyleSheet("QComboBox::item { padding: 10px; }");
            // row2->addStretch(1);
            break;
        case Item_UI_Line:
            row2->addWidget(item);
            item->set_max_width(300, 300);
            break;
        case Item_UI_Check:
            row2->addWidget(item);
            row2->addStretch(1);
            break;
        case Item_UI_Check_U:
            row2->addWidget(item);
            row2->addStretch(1);
            break;
        case Item_UI_Status:
            row2->addSpacing(20);
            row2->addWidget(item);
            row2->addStretch(1);
            break;
        case Item_UI_Status_U:
            row2->addWidget(item);
            row2->addStretch(1);
            break;
    }
    // row2->addStretch(1);
    row2->setContentsMargins(0, 0, 0, 0);
    //
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addLayout(row1);
    layout->addLayout(row2);
    layout->setSpacing(0);
    layout->setContentsMargins(5, 5, 0, 5);
    button_info->setVisible(true);
}

LabelMix *FieldItem::build_item_by_info(const ST_Field_Info &info)
{
    LabelMix *item = nullptr;
    switch (info.ui_type)
    {
        case Item_UI_Combo:
            item = new LabelMix(this, LabelMix_Combo, LabelMix_Vertical);
            item->label->setVisible(false);
            StaticFunction::combox_set_items(item->combox, info.bit_means);
            for(int i = 0; i < info.bit_values.size(); i++)
            {
                hash_IndToValue[i] = info.bit_values[i];
                hash_ValueToInd[info.bit_values[i]] = i;
            }
            connect(item->combox, static_cast<void (MouseCombo::*)(int index)>(&MouseCombo::currentIndexChanged), this, &FieldItem::field_value_changed);
            connect(item->combox, &MouseCombo::clicked, this, &FieldItem::field_clicked);
            break;
        case Item_UI_Line:
            item = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "0x");
            connect(item->line, &ClickableLineEdit::editingFinished, this, &FieldItem::field_value_changed);
            connect(item->line, &ClickableLineEdit::clicked,         this, &FieldItem::field_clicked);
            break;
        case Item_UI_Check:
            item = new LabelMix(this, LabelMix_Check, LabelMix_Horizontal_ReVerse);
            connect(item->check, &CustomCheckBox::clicked, this, &FieldItem::field_value_changed);
            connect(item->check, &CustomCheckBox::clicked, this, &FieldItem::field_clicked);
            break;
        case Item_UI_Check_U:
            item = new LabelMix(this, LabelMix_Check, LabelMix_Horizontal_ReVerse);
            connect(item->check, &CustomCheckBox::clicked, this, &FieldItem::field_value_changed);
            connect(item->check, &CustomCheckBox::clicked, this, &FieldItem::field_clicked);
            break;
        case Item_UI_Status:
            item = new LabelMix(this, LabelMix_Label, LabelMix_Horizontal_ReVerse);
            for(int i = 0; i < info.bit_values.size(); i++)
            {
                int color = GREY;
                QList<QString > temp = info.bit_means[i].split(":");
                if(temp.size() >= 2)
                {
                    QString str_color = temp[0];
                    QString str_mean = temp[1];
                    item->label->setText(str_mean);
                    if(str_color == "grey")
                    {
                        color = GREY;
                    }
                    else if(str_color == "red")
                    {
                        color = RED_1;
                    }
                    else if(str_color == "green")
                    {
                        color = GREEN_1;
                    }
                    hash_indToColor[info.bit_values[i]] = color;
                    hash_indToMean[info.bit_values[i]] = str_mean;
                }
            }
            break;
        case Item_UI_Status_U:
            item = new LabelMix(this, LabelMix_Label, LabelMix_Horizontal_ReVerse, info.str_name);
            StaticFunction::label_set_led(item->label_2, GREEN_1, 18);
            break;
    }
    connect(button_info, &QPushButton::clicked, this, &FieldItem::field_clicked);
    connect(item,        &LabelMix::clicked,    this, &FieldItem::field_clicked);
    connect(this,        &FieldItem::clicked,   this, &FieldItem::field_clicked);
    return item;
}

void FieldItem::item_refresh_value(uint32_t value)
{
    uint32_t bit_value = (info.bit_mask &value) >> info.bit_posi_start;
    Label_LED led = GREEN_1;
    bool flag_read = (info.str_type == "R" || info.str_type == "RC" || info.str_type == "RO");
    switch (info.ui_type)
    {
        case Item_UI_Combo:
        {
            StaticFunction::combox_set_value(item->combox, hash_ValueToInd[bit_value]);
            item->combox->setEnabled(!flag_read);
            break;
        }
        case Item_UI_Line:
            StaticFunction::line_set_value(item->line, QString::number(bit_value, 16).toUpper());
            item->line->setEnabled(!flag_read);
            break;
        case Item_UI_Check:
        {
            StaticFunction::check_set_checked(item->check, bit_value);
            item->check->setEnabled(!flag_read);
            QString str = item->check->isChecked() ? "Enable" : "Disable";
            item->label->setText(str);
        }
        break;
        case Item_UI_Check_U:
        {
            StaticFunction::check_set_checked(item->check, bit_value == 0);
            item->check->setEnabled(!flag_read);
            QString str = item->check->isChecked() ? "Enable" : "Disable";
            item->label->setText(str);
        }
        break;
        case Item_UI_Status:
            StaticFunction::label_set_led(item->label_2, (Label_LED)hash_indToColor[bit_value], 18);
            item->label->setText(hash_indToMean[bit_value]);
            break;
        case Item_UI_Status_U:
            led = bit_value ?  GREEN_1 : RED_1;
            StaticFunction::label_set_led(item->label_2, led, 18);
            break;
        default:
            break;
    }
}

void FieldItem::item_high_light(bool flag)
{
    int width = flag ? 4 : 1;
    QString color = flag ? "rgb(220, 103, 0)" : "grey";
    QString str = QString("QGroupBox{border:%1px solid %2}").arg(width).arg(color);
    this->setStyleSheet(str);
}

void FieldItem::field_clicked()
{
    emit signal_field_clicked();
}

void FieldItem::field_value_changed()
{
    uint32_t bit_value = 0;
    switch (info.ui_type)
    {
        case Item_UI_Combo:
        {
            bit_value = hash_IndToValue[item->combox->currentIndex()];
            break;
        }
        case Item_UI_Line:
            bit_value = item->line->text().toUInt(nullptr, 16);
            if((bit_value << info.bit_posi_start) > info.bit_mask)
            {
                bit_value = (info.bit_mask >> info.bit_posi_start);
            }
            item->line->blockSignals(true);
            item->line->setText(QString::number(bit_value, 16));
            item->line->blockSignals(false);
            break;
        case Item_UI_Check:
        {
            bit_value = item->check->isChecked() ? 1 : 0;
            QString str = item->check->isChecked() ? "Enable" : "Disable";
            item->label->setText(str);
        }
        break;
        case Item_UI_Check_U:
        {
            bit_value = item->check->isChecked() ? 0 : 1;
            QString str = item->check->isChecked() ?  "Enable" : "Disable";
            item->label->setText(str);
        }
        break;
        default:
            break;
    }
    emit signal_field_value_changed(info.bit_mask, bit_value << info.bit_posi_start);
}

void FieldItem::button_info_show()
{
    if (!item_info)
    {
        return;
    }
    if (!item_info->isVisible())
    {
        // 1. 获取当前 FieldItem 的全局坐标
        QPoint globalPos = this->mapToGlobal(QPoint(0, 0));
        // 2. 初始预设位置：左移 150 像素，下移 50 像素
        int targetX = globalPos.x() - 150;
        int targetY = globalPos.y() + 50;
        // 确保 widget 的尺寸是最新的
        item_info->ensurePolished();
        int infoWidth = item_info->width();
        int infoHeight = item_info->height();
        // 3. 获取当前控件所在的屏幕可用区域 (排除任务栏)
        QScreen *screen = QGuiApplication::screenAt(globalPos);
        if (!screen)
        {
            screen = QGuiApplication::primaryScreen(); // 兜底获取主屏幕
        }
        if (screen)
        {
            QRect screenRect = screen->availableGeometry();
            // 4. 水平方向越界处理 (X轴)
            // 因为初始位置是 x - 150，极容易在屏幕左侧越界
            if (targetX < screenRect.left())
            {
                targetX = screenRect.left(); // 贴着屏幕左侧边缘
            }
            // 检查右侧是否越界
            else if (targetX + infoWidth > screenRect.right())
            {
                targetX = screenRect.right() - infoWidth; // 贴着屏幕右侧边缘
            }
            // 5. 垂直方向越界处理 (Y轴)
            // 如果底部超出屏幕，则改为在控件上方显示
            if (targetY + infoHeight > screenRect.bottom())
            {
                // 向上翻转：在当前 item 上方弹出，减去一个安全间距（比如 5 像素）
                targetY = globalPos.y() - infoHeight - 5;
                // 如果改到上方后，顶部又超出了屏幕，则贴着屏幕上边缘
                if (targetY < screenRect.top())
                {
                    targetY = screenRect.top();
                }
            }
        }
        // 6. 应用计算好的安全位置
        item_info->move(targetX, targetY);
    }
    // 显示弹窗
    item_info->show();
}

void FieldItem::button_info_hide()
{
    item_info->close();
}

bool FieldItem::eventFilter(QObject *obj, QEvent *event)
{
    if (obj == button_info)
    {
        if (event->type() == QEvent::Enter)
        {
            button_info_show();
            return true;
        }
        else if (event->type() == QEvent::Leave)
        {
            button_info_hide();
            return true;
        }
    }
    return QGroupBox::eventFilter(obj, event);
}

typedef enum
{
    TXT_Data_Addr,
    TXT_Data_Bytes,
    TXT_Data_Reset,
    TXT_Data_Reserved,
    TXT_Data_Readonly,
    TXT_Data_Name,
} TXT_Data_Meaning;

typedef enum
{
    Col_Addr,
    Col_RegName,
    Col_Bytes,
    Col_Val,
    Col_Bit15,
    Col_Bit14,
    Col_Bit13,
    Col_Bit12,
    Col_Bit11,
    Col_Bit10,
    Col_Bit9,
    Col_Bit8,
    Col_Bit7,
    Col_Bit6,
    Col_Bit5,
    Col_Bit4,
    Col_Bit3,
    Col_Bit2,
    Col_Bit1,
    Col_Bit0,
    Col_Nums,
} Col_Meaning;

RegMapWidget::RegMapWidget(QWidget *parent, QString txt, QString json): QGroupBox{parent}, file_txt{txt}, file_json{json}
{
    StaticFunction::set_color_list(ListColor);
    this->setStyleSheet("QGroupBox{border:0px solid;border-radius:0px}");
    page_ind = 0;
//
    box_operation = build_box_operation();
//
    regTab = build_reg_tab();
    regTab->setMinimumWidth(550);
//
    QGroupBox *box_field = build_filed_ui();
    box_field->setMinimumWidth(320);
//
    QHBoxLayout *row2 = new QHBoxLayout;
    row2->addWidget(regTab);
    row2->addWidget(box_field, 0, Qt::AlignHCenter);
    //
// box_field->setMinimumWidth(400);
//
    QVBoxLayout *layout = new QVBoxLayout(this);
// layout->addWidget(box_operation);
    layout->addLayout(row2, 1);
    layout->setContentsMargins(0, 0, 0, 0);
//init
    currentRow = 1;
// field_refresh_content_by_row(0);
    reg_tab_cell_clicked(0, 0);
    button_reset_all_clicked();
}

QGroupBox *RegMapWidget::build_box_operation()
{
    QGroupBox *box = new QGroupBox(this);
    box->setStyleSheet("QGroupBox{border:0px solid;border-radius:0px}");
//
    line_nameSearch = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Search Register:", "");
    line_nameSearch->label->setMinimumWidth(120);
    line_nameSearch->label->setAlignment(Qt::AlignLeft);
    connect(line_nameSearch->line, &QLineEdit::editingFinished, this, &RegMapWidget::line_nameSearch_changed);
//
    line_fieldSearch = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Search Field:", "");
    line_fieldSearch->label->setMinimumWidth(120);
    line_fieldSearch->label->setAlignment(Qt::AlignLeft);
    connect(line_fieldSearch->line, &QLineEdit::editingFinished, this, &RegMapWidget::line_fieldSearch_changed);
//
    line_addrSearch = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Search Addr(0x):", "");
    line_addrSearch->label->setMinimumWidth(120);
    line_addrSearch->label->setAlignment(Qt::AlignLeft);
    connect(line_addrSearch->line, &QLineEdit::editingFinished, this, &RegMapWidget::line_addrSearch_changed);
//
    QVBoxLayout *col_1 = new QVBoxLayout;
    col_1->addWidget(line_nameSearch);
    col_1->addWidget(line_fieldSearch);
    col_1->addWidget(line_addrSearch);
//
    check_showBits = new LabelMix(this, LabelMix_Check, LabelMix_Horizontal, "Show Bits:", "");
    check_showBits->check->setChecked(true);
    connect(check_showBits->check, &QCheckBox::clicked, this, &RegMapWidget::check_showBits_changed);
//
    line_nameSearch->setVisible(false);
    line_fieldSearch->setVisible(false);
    line_addrSearch->setVisible(false);
    check_showBits->setVisible(false);
//
    /*3_combox_autoRead*/
    combox_writeMode = new LabelMix(this, LabelMix_Combo, LabelMix_Horizontal, "Write Mode:");
    combox_writeMode->combox->addItems({"Immediate", "Manual"});
    connect(combox_writeMode->combox, static_cast<void (QComboBox::*)(int index)>(&QComboBox::currentIndexChanged), this, &RegMapWidget::combox_writeType_changed);
//
    combox_autoRead = new LabelMix(this, LabelMix_Combo, LabelMix_Horizontal, "Auto Read:");
    combox_autoRead->combox->addItem("Off");
    for(int i = 1; i < list_autoRead_interval.size(); i++)
    {
        QString str = QString("Every %1 s").arg(list_autoRead_interval[i]);
        combox_autoRead->combox->addItem(str);
    }
    connect(combox_autoRead->combox, static_cast<void (QComboBox::*)(int index)>(&QComboBox::currentIndexChanged), this, &RegMapWidget::combox_autoRead_changed);
    timer_autoRead.setTimerType(Qt::PreciseTimer);
    connect(&timer_autoRead, &QTimer::timeout, this, &RegMapWidget::timer_autoRead_triggered);
//
    button_read     = new QPushButton("Read", this);
    button_write    = new QPushButton("Write", this);
    button_read_all  = new QPushButton("Read All", this);
    button_write_all = new QPushButton("Write All", this);
    button_reset       = new QPushButton("Reset", this);
    button_reset_all    = new QPushButton("Reset All", this);
    button_save        = new QPushButton("Save", this);
    button_load        = new QPushButton("Load", this);
    StaticFunction::button_set_style(button_read);
    StaticFunction::button_set_style(button_write);
    StaticFunction::button_set_style(button_read_all);
    StaticFunction::button_set_style(button_write_all);
    StaticFunction::button_set_style(button_reset);
    StaticFunction::button_set_style(button_reset_all);
    StaticFunction::button_set_style(button_save);
    StaticFunction::button_set_style(button_load);
    connect(button_read,     &QPushButton::clicked, this, &RegMapWidget::button_read_clicked);
    connect(button_write,    &QPushButton::clicked, this, &RegMapWidget::button_write_clicked);
    connect(button_read_all,  &QPushButton::clicked, this, &RegMapWidget::button_read_all_clicked);
    connect(button_write_all, &QPushButton::clicked, this, &RegMapWidget::button_write_all_clicked);
    connect(button_reset,       &QPushButton::clicked, this, &RegMapWidget::button_reset_clicked);
    connect(button_reset_all,    &QPushButton::clicked, this, &RegMapWidget::button_reset_all_clicked);
    connect(button_save,        &QPushButton::clicked, this, &RegMapWidget::button_save_clicked);
    connect(button_load,        &QPushButton::clicked, this, &RegMapWidget::button_load_clicked);
//
    QGridLayout *grid = new QGridLayout;
    grid->addWidget(combox_autoRead,  0, 0, 1, 2);
    grid->addWidget(combox_writeMode, 1, 0, 1, 2);
    grid->addWidget(button_read,      2, 0, 1, 1);
    grid->addWidget(button_read_all,  2, 1, 1, 1);
    grid->addWidget(button_write,      3, 0, 1, 1);
    grid->addWidget(button_write_all,  3, 1, 1, 1);
    grid->addWidget(button_reset,     4, 0, 1, 1);
    grid->addWidget(button_reset_all, 4, 1, 1, 1);
    grid->setContentsMargins(0, 0, 0, 0);
// grid->setSpacing(20);
    grid->setVerticalSpacing(20);
//
    QHBoxLayout *layout = new QHBoxLayout(box);
// layout->addLayout(col_1);
// layout->addWidget(check_showBits);
// layout->addStretch(1);
    layout->addLayout(grid);
//
    combox_autoRead_changed(0);
    combox_writeType_changed(1);
//
    return box;
}

QTableWidget *RegMapWidget::build_reg_tab()
{
    QList<QList<QString>> regTabData = get_tab_content_form_txt(file_txt);
    int rowCnt = regTabData.size(), colCnt = Col_Nums;
    if(rowCnt == 0)
    {
        QMessageBox::information(this, "info", "read " + file_txt + " failed!");
        return nullptr;
    }
// Init Tab Size
    QTableWidget *tab = new QTableWidget(rowCnt, colCnt, this);
    QList<QString> header = {"Addr", "Name", "Bytes", "Value"};
    for (int i = 0; i < 16; i++)
    {
        header.append("bit" + QString::number(15 - i));
    }
    tab->setHorizontalHeaderLabels(header);   // 设置行表头
    tab->horizontalHeader()->setStyleSheet("QHeaderView::section{background:#FFEFD5;}");
// tab->horizontalHeader()->setSectionResizeMode(Col_RegName, QHeaderView::Stretch);
    tab->verticalHeader()->setVisible(false); // 隐藏列表头
    tab->setFocusPolicy(Qt::NoFocus);
    tab->setSelectionMode(QAbstractItemView::NoSelection); // 禁止选中单元格
//
    for(int i = 0; i < rowCnt; i++)
    {
        reg_tab_row_init(tab, i, regTabData[i]);
    }
//
    tab->resizeColumnsToContents();
    tab->setColumnWidth(Col_Addr, 60);
    tab->setColumnWidth(Col_Val,  80);
    // tab->setColumnWidth(Col_RegName,  120);
//
    tab->setColumnHidden(Col_Bytes, true);
    for(int i = Col_Bit15; i <= Col_Bit8; i++)
    {
        tab->setColumnHidden(i, true);
    }
//
    connect(tab, &QTableWidget::cellClicked,       this, &RegMapWidget::reg_tab_cell_clicked);
    connect(tab, &QTableWidget::cellDoubleClicked, this, &RegMapWidget::reg_tab_cell_double_clicked);
    connect(tab, &QTableWidget::cellChanged,       this, &RegMapWidget::reg_tab_cell_value_changed);
    return tab;
}

QGroupBox *RegMapWidget::build_filed_ui()
{
    QGroupBox *box = new QGroupBox(this);
    box->setStyleSheet("QGroupBox{border:0px solid;border-radius:0px}");
//
    get_fields_info_from_json(file_json);
//
    label_field_regName = new QLabel("not init", this);
    StaticFunction::label_set_style(label_field_regName, "", 20);
    label_field_regName->setVisible(false);
//
    button_regInfo = new  QPushButton(this);
    button_regInfo->setIconSize(QSize(20, 20));
    StaticFunction::button_set_icon(button_regInfo, Button_Info);
    connect(button_regInfo, &QPushButton::clicked, this, &RegMapWidget::button_regInfo_clicked);
    button_regInfo->setVisible(false);
//
    descrip_info = new RegDesInfo(this);
//
    layout_field = new QGridLayout(box);
    layout_field->addWidget(label_field_regName, 0, 0, 1, 1, Qt::AlignLeft | Qt::AlignVCenter);
    layout_field->addWidget(button_regInfo,      0, 2, 1, 1, Qt::AlignLeft | Qt::AlignVCenter);
// layout_field->addWidget(box_field_info, 1);
    layout_field->setContentsMargins(0, 0, 0, 0);
    layout_field->setSpacing(10);
    layout_field->setColumnStretch(1, 1);
    layout_field->setRowStretch(100, 1);
//
    // QScrollArea *scrollArea = new QScrollArea(this);
    // scrollArea->setFrameShape(QFrame::NoFrame);
    // scrollArea->setContentsMargins(0, 0, 0, 0);
    // scrollArea->setStyleSheet("QScrollArea { border: none; background: transparent; }");
    // scrollArea->setWidgetResizable(true);
    // scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    // scrollArea->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    // scrollArea->setWidget(box);
    //
//
    return box;
}

QList<QList<QString>> RegMapWidget::get_tab_content_form_txt(const QString &path)
{
    QList<QList<QString>> res;
    QList<QString> data = StaticFunction::get_txt_file_info(path);
    qDebug() << "path" << path;
    if(data.size() == 0)
    {
        return res;
    }
//
    bool flag_start = false;
    for(int i = 0; i < data.size(); i++)
    {
        if(data[i].contains("End"))
        {
            break;
        }
        if(flag_start)
        {
            res.append(data[i].split(','));
        }
        else
        {
            flag_start = data[i].contains("Start");
        }
    }
    return res;
}

void RegMapWidget::get_fields_info_from_json(const QString &path)
{
    QJsonObject dict_regs = StaticFunction::get_json_file_info(path);
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        int reg_row = i;
        QString reg_name = regTab->item(reg_row, Col_RegName)->text();
        QList<QString> list_field_names;
        // reg json to reg object
        QJsonObject dict_reg = dict_regs.value(reg_name).toObject();
        int field_cnts = dict_reg.value("parameterCnt").toInt();
        for (int i = 0; i < field_cnts; i++)
        {
            // get field json to object
            QJsonObject dict_field = dict_reg.value(QString("parameterCnt%1").arg(i)).toObject();
            QString field_name = dict_field.value("Bit Name").toString();
            if (field_name == "RESERVED")
            {
                continue;
            }
            list_field_names.append(field_name);
            //
            ST_Field_Info info;
            info.str_name    = field_name;
            info.str_bits    = dict_field.value("Bits").toString();
            info.str_type    = dict_field.value("Type").toString();
            info.field_descrip = dict_field.value("Description").toString();
            info.reg_row     = reg_row;
            //
            QString str_bit_values = dict_field.value("BitValue").toString();
            if (str_bit_values != "")
            {
                QList<QString> list_bit_values = str_bit_values.split('\n');
                foreach (const auto &x, list_bit_values)
                {
                    info.bit_values.append(x.toUInt(nullptr, 16));
                }
            }
            info.bit_means          = dict_field.value("Configuration").toString().split('\n');
            info.bit_posi_start     = dict_field.value("Start").toInt();
            info.bit_posi_end       = dict_field.value("End").toInt();
            info.bit_value_default = dict_field.value("DEFAULT").toInt();
            info.bytes_nums         = regTab->item(reg_row, Col_Bytes)->text().toInt();
            info.bit_mask           = static_cast<uint32_t>(dict_field.value("Mask").toInt());
            info.ui_type            = static_cast<Item_UI_Type>(dict_field.value("UI_Type").toInt());
            hash_FieldInfo[QString::number(reg_row) + field_name] = info;
        }
        hash_RowFieldNames[reg_row] = list_field_names;
        hash_RowRegDescrip[reg_row] = dict_reg.value("regDecrip").toString();
        // qDebug() << dict_reg.value("regDecrip") << dict_reg.value("parameterCnt");
    }
}

void RegMapWidget::reg_tab_row_init(QTableWidget *tab, int row, const QList <QString> &data)
{
    for(int i = 0; i < Col_Bit15; i++)
    {
        bool flag_edit_enable = false;
        QString str;
        switch (i)
        {
            case Col_RegName:
                str = data[TXT_Data_Name];
                if(hash_NameRow.contains(str))
                {
                    qDebug() << "Repeate Name";
                }
                hash_NameRow[str] = row;
                break;
            case Col_Addr:
            {
                str = data[TXT_Data_Addr];
                QString result = str.left(str.length() - 1);
                hash_AddrRow[result.toUInt(nullptr, 16)] = row;
                break;
            }
            case Col_Val:
            {
                hash_RowResetValue[row] = data[TXT_Data_Reset].toUInt(nullptr, 16);
                //
                uint32_t value_reserved = data[TXT_Data_Reserved].toUInt(nullptr, 16);
                hash_RowReservedValue[row] = value_reserved;
                //
                uint32_t value_readOnly = data[TXT_Data_Readonly].toUInt(nullptr, 16);
                //
                for (int i = Col_Bit15; i <= Col_Bit0; i++)
                {
                    tab->setItem(row, i, new QTableWidgetItem); // 预留初始值设置位置
                    QTableWidgetItem *item = tab->item(row, i);
                    item->setTextAlignment(Qt::AlignCenter);
                    item->setFlags(item->flags() & ~Qt::ItemIsEditable);
                    uint32_t bitVal = 1u << reg_tab_get_bit_posi(i);
                    if ((bitVal & value_readOnly) || (bitVal & value_reserved))
                    {
                        set_ReadOnlyItem.insert(item);
                        // item->setForeground(QColor(140, 140, 140));  // 红色字体
                        // StaticFunction::tab_set_cell_color(tab, row, i, row_Grey);
                    }
                }
                if(
                    value_readOnly == 0xFFFF ||
                    value_reserved == 0xFFFF ||
                    (value_reserved + value_readOnly) == 0xFFFF)
                {
                    set_ReadOnlyRow.insert(row);
                }
                else
                {
                    flag_edit_enable = true;
                }
                //
                if(value_reserved == 0xFFFF)
                {
                    set_WriteOnlyRow.insert(row);
                }
            }
            break;
            case Col_Bytes:
                str = data[TXT_Data_Bytes];
                break;
            default:
                break;
        }
        tab->setItem(row, i, new QTableWidgetItem(str));
        QTableWidgetItem *item = tab->item(row, i);
        item->setTextAlignment(Qt::AlignCenter);
        if(i == Col_RegName)
        {
            item->setTextAlignment(Qt::AlignLeft | Qt::AlignVCenter);
        }
        if(flag_edit_enable == false)
        {
            item->setFlags(item->flags() & ~Qt::ItemIsEditable);
        }
    }
    reg_tab_row_refresh_bit(tab, row);
}

uint32_t RegMapWidget::reg_tab_get_bit_posi(int col)
{
    return (15 - col + Col_Bit15);
}

void RegMapWidget::reg_tab_row_refresh_bit(QTableWidget *tab, int row)
{
    uint32_t value = tab->item(row, Col_Val)->text().toUInt(nullptr, 16);
    for (int i = Col_Bit15; i <= Col_Bit0; i++)
    {
        uint32_t bitPosi = reg_tab_get_bit_posi(i);
        uint32_t bitVal = 1 << bitPosi;
        QString str_bit = QString::number((value &bitVal) >> bitPosi);
        QString str_item  = (hash_RowReservedValue[row] & bitVal) ? "--" : str_bit;
        StaticFunction::tab_cell_set_value(tab, row, i, str_item);
    }
}

void RegMapWidget::reg_tab_row_set_value(QTableWidget *tab, int row, uint32_t data)
{
    int byte_nums = tab->item(row, Col_Bytes)->text().toInt();
    QString str = "0x" + QString("%1").arg(data, byte_nums * 2, 16, QLatin1Char('0')).toUpper();
    tab->item(row, Col_Val)->setText(str);
}

uint32_t RegMapWidget::reg_tab_row_get_value(QTableWidget *tab, int row)
{
    return tab->item(row, Col_Val)->text().toUInt(nullptr, 16);
}

void RegMapWidget::reg_tab_row_high_light(QTableWidget *tab, int row)
{
    for(int i = 0; i < tab->columnCount(); i++)
    {
        QTableWidgetItem *item = tab->item(currentRow, i);
        Row_Color color = set_ReadOnlyItem.contains(item) ? row_White : row_White;
        StaticFunction::tab_set_cell_color(tab, currentRow, i, color);
    }
    currentRow = row;
    for(int i = 0; i < tab->columnCount(); i++)
    {
        QTableWidgetItem *item = tab->item(currentRow, i);
        Row_Color color = set_ReadOnlyItem.contains(item) ? row_White : row_Blue;
        StaticFunction::tab_set_cell_color(tab, currentRow, i, color);
    }
}

void RegMapWidget::reg_tab_row_refresh_bit_color(QTableWidget *tab, int row, uint32_t mask)
{
    tab->blockSignals(true);
    for (int i = Col_Bit15; i <= Col_Bit0; i++)
    {
        uint32_t bitVal = 1u << reg_tab_get_bit_posi(i);
        QTableWidgetItem *item = tab->item(row, i);
        Row_Color color = set_ReadOnlyItem.contains(item) ? row_White : row_Blue;
        color = (mask &bitVal) ? row_Yellow : color;
        StaticFunction::tab_set_cell_color(tab, row, i, color);
    }
    tab->blockSignals(false);
}



bool RegMapWidget::reg_tab_row_read(QTableWidget *tab, int row)
{
    QString str_addr = tab->item(row, Col_Addr)->text();
    // str_addr.chop(1);
    uint32_t addr = str_addr.toUInt(nullptr, 16);
//
    int byte_num = tab->item(row, Col_Bytes)->text().toInt();
//
    RegInfo reg(addr);
    bool flag = USBCtrl::i2c_read(reg);
//
    if(flag)
    {
        reg_tab_row_set_value(tab, row, reg.data);
    }
//
    return flag;
}

bool RegMapWidget::reg_tab_row_write(QTableWidget *tab, int row)
{
    QString str_addr = tab->item(row, Col_Addr)->text();
    // str_addr.chop(1);
    uint32_t addr = str_addr.toUInt(nullptr, 16);
    int byte_num = tab->item(row, Col_Bytes)->text().toInt();
    uint32_t value = tab->item(row, Col_Val)->text().toUInt(nullptr, 16);
    RegInfo reg(value, addr);
    return USBCtrl::i2c_write(reg);
}

void RegMapWidget::reg_tab_col_resize_width(QTableWidget *tab)
{
    int width = tab->width();
    for(int i = 0; i < Col_Nums; i++)
    {
        if(i == Col_RegName)
        {
            continue;
        }
        width -= tab->columnWidth(i);
    }
    if(width > 0)
    {
        tab->setColumnWidth(Col_RegName, width - 20);
    }
}

void RegMapWidget::field_clear()
{
    for(int i = 0; i < list_field.size(); i++)
    {
        list_field[i]->item_refresh_value(reg_tab_row_get_value(regTab, currentRow));
        layout_field->removeWidget(list_field[i]);
        list_field[i]->setVisible(false);
        delete list_field[i];
        list_field[i] = nullptr;
    }
    list_field.clear();
    last_item = nullptr;
}

void RegMapWidget::field_info_close()
{
    for(int i = 0; i < list_field.size(); i++)
    {
        list_field[i]->item_info->close();
    }
}

void RegMapWidget::field_refresh_content_by_row(int row)
{
    qDebug() << "field_refresh_content_by_row 0";
    field_clear();
    qDebug() << "field_refresh_content_by_row 1";
//
    label_field_regName->setText(regTab->item(row, Col_RegName)->text());
    descrip_info->mix_name->line->setText(regTab->item(row, Col_RegName)->text());
    descrip_info->mix_addr->line->setText(QString("Page%1 Code:%2").arg(page_ind).arg(regTab->item(row, Col_Addr)->text()));
    descrip_info->text_descrip->setText(hash_RowRegDescrip[row]);
//
    const QList<QString> &field_names = hash_RowFieldNames[row];
    int row_ind = 1;
    foreach(const QString &field_name, field_names)
    {
        FieldItem *item = new FieldItem(this, hash_FieldInfo[QString::number(row) + field_name]);
        item->item_refresh_value(reg_tab_row_get_value(regTab, row));
        connect(item, &FieldItem::signal_field_value_changed, this, &RegMapWidget::field_item_value_changed);
        connect(item, &FieldItem::signal_field_clicked,       this, &RegMapWidget::field_item_clicked);
        connect(item, &FieldItem::signal_field_info_clicked,  this, &RegMapWidget::field_item_info_clicked);
        list_field.append(item);
        layout_field->addWidget(item, row_ind++, 0, 1, 3);
    }
}

void RegMapWidget::field_high_light(FieldItem *item)
{
    if(last_item)
    {
        last_item->item_high_light(false);
    }
    item->item_high_light(true);
    last_item = item;
}

bool RegMapWidget::read_all_reg()
{
    USBCtrl::i2c_change_page(page_ind);
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        if(set_WriteOnlyRow.contains(i) || i == 0)
        {
            continue;
        }
        //
        if(reg_tab_row_read(regTab, i) == false)
        {
            return false;
        }
    }
    return true;
}

bool RegMapWidget::write_all_reg()
{
    USBCtrl::i2c_change_page(page_ind);
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        if(set_ReadOnlyRow.contains(i) || i == 0)
        {
            continue;
        }
        if(reg_tab_row_write(regTab, i) == false)
        {
            return false;
        }
    }
    return true;
}

void RegMapWidget::reg_tab_cell_value_changed(int row, int col)
{
// qDebug() << QString("reg tab (%1,%2) value changed").arg(row).arg(col);
    if (col != Col_Val)
    {
        return;
    }
    QString str_input = regTab->item(row, Col_Val)->text();
    int bytes_nums = regTab->item(row, Col_Bytes)->text().toInt();
    bool flag_hex = StaticFunction::handle_hex_str(str_input, bytes_nums * 2);
    if (flag_hex)
    {
        StaticFunction::tab_cell_set_value(regTab, row, Col_Val, str_input);
        reg_tab_row_refresh_bit(regTab, row);
        //
        if (row == currentRow)
        {
            for(int i = 0; i < list_field.size(); i++)
            {
                list_field[i]->item_refresh_value(reg_tab_row_get_value(regTab, row));
            }
        }
    }
    QString str_addr = regTab->item(currentRow, Col_Addr)->text();
// diretly write
    if(combox_writeMode->combox->currentIndex() == 0 && USBCtrl::usb_connected)
    {
        if(reg_tab_row_write(regTab, row) == false)
        {
            QString debug = QString("write reg addr:%1 failed").arg(str_addr);
            QMessageBox::information(this, "info", debug);
        }
    }
}

void RegMapWidget::reg_tab_cell_clicked(int row, int col)
{
    if (row != (int)currentRow)
    {
        field_refresh_content_by_row(row);
    }
//
    reg_tab_row_high_light(regTab, row);
    if (col <= Col_Val && last_item)
    {
        last_item->item_high_light(false);
        last_item = nullptr;
        return;
    }
    uint32_t cell_bit_val = 1 << reg_tab_get_bit_posi(col);
    foreach (const auto &field, list_field)
    {
        uint32_t cell_bit_mask = field->info.bit_mask;
        if (cell_bit_val & cell_bit_mask)
        {
            reg_tab_row_refresh_bit_color(regTab, row, cell_bit_mask);
            field_high_light(field);
            break;
        }
    }
}

void RegMapWidget::reg_tab_cell_double_clicked(int row, int col)
{
    if (col < Col_Bit15)
    {
        return;
    }
    QTableWidgetItem *item = regTab->item(row, col);
    if (set_ReadOnlyItem.contains(item))
    {
        return;
    }
    uint32_t value = reg_tab_row_get_value(regTab, row);
    if (item->text() == "1")
    {
        value &= ~(1 << reg_tab_get_bit_posi(col));
    }
    else
    {
        value |= (1 << reg_tab_get_bit_posi(col));
    }
    reg_tab_row_set_value(regTab, row, value);
}

void RegMapWidget::field_item_value_changed(uint32_t mask, uint32_t val)
{
    uint32_t value = reg_tab_row_get_value(regTab, currentRow);
    int byte_nums = regTab->item(currentRow, Col_Bytes)->text().toInt();
    uint32_t mask_value = (byte_nums >= 4) ? 0xFFFFFFFFu : ((1u << (byte_nums * 8)) - 1);
    mask = (~mask)&mask_value;
//
    value = (value &mask) + val;
    reg_tab_row_set_value(regTab, currentRow, value);
}

void RegMapWidget::field_item_clicked()
{
    FieldItem *item = (FieldItem *)QObject::sender();
    reg_tab_row_refresh_bit_color(regTab, currentRow, item->info.bit_mask);
    field_high_light(item);
    StaticFunction::tab_show_current_row(regTab, currentRow);
}

void RegMapWidget::field_item_info_clicked(FieldItem *item)
{
    QPoint globalPos = item->mapToGlobal(QPoint(0, 0));
    if(item->item_info->isVisible() == false)
    {
        QPoint point = QPoint(globalPos.x(), globalPos.y() + 50);
        // point
        item->item_info->move(point);
    }
    item->item_info->show();
}

void RegMapWidget::button_regInfo_clicked()
{
    QPoint globalPos = label_field_regName->mapToGlobal(QPoint(0, 0));
    if(descrip_info->isVisible() == false)
    {
        QPoint point = QPoint(globalPos.x(), globalPos.y() + 50);
        // point
        descrip_info->move(point);
    }
    descrip_info->show();
}

void RegMapWidget::timer_autoRead_triggered()
{
// if(USBCtrl::page_index != Widget_Reg)
// {
//     return;
// }
// qDebug() << "current_page" << current_page << page_type;
//
    if(read_all_reg() == false)
    {
        combox_autoRead->combox->setCurrentIndex(0);
        combox_autoRead_changed(0);
    }
}

void RegMapWidget::combox_autoRead_changed(int ind)
{
    StaticFunction::combox_set_value(combox_autoRead->combox, ind);
    bool flag_enable = (bool)(ind == 0);
    button_read->setEnabled(flag_enable);
    button_read_all->setEnabled(flag_enable);
//
    if(flag_enable)
    {
        StaticFunction::button_set_style(button_read);
        StaticFunction::button_set_style(button_read_all);
    }
    else
    {
        StaticFunction::button_set_style(button_read, "", "grey");
        StaticFunction::button_set_style(button_read_all, "", "grey");
    }
//
    timer_autoRead.stop();
    int inter_time = list_autoRead_interval[ind];
    if(inter_time != 0)
    {
        timer_autoRead.start(inter_time * 1000);
    }
    else
    {
        timer_autoRead.stop();
    }
//
    emit signal_autoRead_changed(ind);
}

void RegMapWidget::combox_writeType_changed(int ind)
{
    StaticFunction::combox_set_value(combox_writeMode->combox, ind);
    bool flag_enable = (bool)(ind == 1);
    button_write->setEnabled(flag_enable);
    button_write_all->setEnabled(flag_enable);
    if(flag_enable)
    {
        StaticFunction::button_set_style(button_write);
        StaticFunction::button_set_style(button_write_all);
    }
    else
    {
        StaticFunction::button_set_style(button_write, "", "grey");
        StaticFunction::button_set_style(button_write_all, "", "grey");
    }
}

void RegMapWidget::check_showBits_changed(bool check)
{
    for (int i = Col_Bit15; i <= Col_Bit0; i++)
    {
        regTab->setColumnHidden(i, !check);
    }
}

void RegMapWidget::line_nameSearch_changed()
{
    QString str_search = line_nameSearch->line->text();
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        bool flag_show = true;
        if(str_search != "")
        {
            QString regName = regTab->item(i, Col_RegName)->text();
            flag_show = regName.contains(str_search);
        }
        regTab->setRowHidden(i, !flag_show);
    }
}

void RegMapWidget::line_fieldSearch_changed()
{
    QString str_search = line_fieldSearch->line->text();
    str_search = str_search.toUpper();
//
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        bool flag_show = true;
        if(str_search != "")
        {
            const QList<QString> &field_list = hash_RowFieldNames[i];
            flag_show  = (field_list.size() != 0) ? true : false;
            for(int j = 0; j < field_list.size(); j++)
            {
                QString filed_name = field_list[j].toUpper();
                flag_show = filed_name.contains(str_search);
                if(flag_show)
                {
                    break;
                }
            }
        }
        regTab->setRowHidden(i, !flag_show);
    }
}

void RegMapWidget::line_addrSearch_changed()
{
    QString str_search = line_addrSearch->line->text();
    bool flag_hex;
    uint32_t val_hex = str_search.toUInt(&flag_hex, 16);
//
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        bool flag_show = true;
        if(str_search != "" && flag_hex)
        {
            QString str_addr = regTab->item(i, Col_Addr)->text();
            // str_addr.chop(1);
            uint32_t addr_hex = str_addr.toUInt(nullptr, 16);
            flag_show = (val_hex == addr_hex);
        }
        regTab->setRowHidden(i, !flag_show);
    }
}

void RegMapWidget::button_reset_clicked()
{
    reg_tab_row_set_value(regTab, currentRow, hash_RowResetValue[currentRow]);
}

void RegMapWidget::button_reset_all_clicked()
{
    for (int i = 0; i < regTab->rowCount(); i++)
    {
        reg_tab_row_set_value(regTab, i, hash_RowResetValue[i]);
    }
}

void RegMapWidget::button_read_clicked()
{
    if(reg_tab_row_read(regTab, currentRow) == false)
    {
        QString debug = QString("read reg addr:%1 failed").arg(regTab->item(currentRow, Col_Addr)->text());
        QMessageBox::information(this, "info", debug);
        return;
    }
}

void RegMapWidget::button_read_all_clicked()
{
    button_read_all->blockSignals(true);
    if(read_all_reg() == false)
    {
        QMessageBox::information(this, "info", "read all regs failed");
    }
// else
// {
//     AutoHideDialog *dialog = new AutoHideDialog("read all regs finished", this);
//     dialog->setAttribute(Qt::WA_DeleteOnClose);
//     dialog->show();
// }
    button_read_all->blockSignals(false);
}

void RegMapWidget::button_write_clicked()
{
    if(reg_tab_row_write(regTab, currentRow) == false)
    {
        QString debug = QString("write reg addr:%1 failed")
                        .arg(regTab->item(currentRow, Col_Addr)->text());
        QMessageBox::information(this, "info", debug);
        return;
    }
}

void RegMapWidget::button_write_all_clicked()
{
    button_write_all->blockSignals(true);
    if(write_all_reg() == false)
    {
        QMessageBox::information(this, "info", "write all regs failed");
    }
// else
// {
//     AutoHideDialog *dialog = new AutoHideDialog("write all regs finished", this);
//     dialog->setAttribute(Qt::WA_DeleteOnClose);
//     dialog->show();
// }
    button_write_all->blockSignals(false);
}

void RegMapWidget::button_save_clicked()
{
    QList<QString> data;
    for(int i = 0; i < regTab->rowCount(); i++)
    {
        data.append(regTab->item(i, Col_Addr)->text() + "," + regTab->item(i, Col_Val)->text());
    }
//
    QString str_time = QDateTime::currentDateTime().toString("yyMMdd_hhmmss");
    QString str_name = QString("Pattern/Register_data_%1.txt").arg(str_time);
    QString str_path = QFileDialog::getSaveFileName(NULL, "Save Pattern", str_name, "txt(*.txt)");
    StaticFunction::set_info_to_txt_file(str_path, data);
}

void RegMapWidget::button_load_clicked()
{
    QString str_path = QFileDialog::getOpenFileName(this, "Open Pattern", "Pattern/", "txt(*.txt)");
    QList<QString> data = StaticFunction::get_txt_file_info(str_path);
    if(data.size() == 0)
    {
        return;
    }
    int row_ind = 0;
    int row_cnt = regTab->rowCount();
    for(int i = 0; i < data.size(); i++)
    {
        QList<QString> info = data[i].split(",");
        while(row_ind < row_cnt)
        {
            if(regTab->item(row_ind, Col_Addr)->text() == info[0])
            {
                regTab->item(row_ind, Col_Val)->setText(info[1]);
                row_ind += 1;
                break;
            }
            row_ind += 1;
        }
    }
    QMessageBox::information(this, "info", "RegisterMap Data Load Finished.");
}


RegMapCtrl::RegMapCtrl(QWidget *parent): QGroupBox{parent}
{
    this->setObjectName("parentGroupBox");
    this->setStyleSheet("QGroupBox{border:2px solid grey}");
//
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->setContentsMargins(10, 10, 10, 10);
//
    buttonList = new ButtonWidget(this, "", "rgb(140,0,0)", str_pages);
    connect(buttonList, &ButtonWidget::signal_widget_ind, this, &RegMapCtrl::buttonList_clicked);
//
    QHBoxLayout *row1 = new QHBoxLayout;
    row1->addWidget(buttonList);
    row1->addStretch(1);
//
    stackWidget = new QStackedWidget(this);
    stackbox = new  QStackedWidget(this);
    for(int i = 0; i < str_pages.size(); i++)
    {
        QString str = QString(file_name).arg(i);
        // QString str = QString("C:/QT_Projects/JWH/JWH63692/Config/JWH63692_page%1.").arg(i);
        RegMapWidget *reg = new RegMapWidget(this, str + "txt", str + "json");
        // reg->combox_autoRead->setVisible(false);
        reg->button_save->setVisible(false);
        reg->button_load->setVisible(false);
        reg->page_ind = i;
        list_regs.append(reg);
        stackWidget->addWidget(reg);
        stackbox->addWidget(reg->box_operation);
        //
        connect(reg->combox_autoRead->combox,
                static_cast<void (QComboBox::*)(int index)>(&QComboBox::currentIndexChanged),
                this, &RegMapCtrl::auto_read_changed);
        connect(reg->combox_writeMode->combox,
                static_cast<void (QComboBox::*)(int index)>(&QComboBox::currentIndexChanged),
                this, &RegMapCtrl::combox_wirte_changed);
    }
//
    if(str_pages.size() == 1)
    {
        buttonList->setVisible(false);
    }
//
    layout->addLayout(row1);
    layout->addWidget(stackWidget, 1);
//
    emit buttonList->buttonList[0]->clicked();
}

void RegMapCtrl::combox_wirte_changed()
{
    QComboBox *combox = (QComboBox *)QObject::sender();
    for(int i = 0; i < list_regs.size(); i++)
    {
        if(combox != list_regs[i]->combox_writeMode->combox)
        {
            list_regs[i]->combox_writeMode->combox->setCurrentIndex(combox->currentIndex());
        }
    }
}

void RegMapCtrl::auto_read_changed()
{
    QComboBox *combox = (QComboBox *)QObject::sender();
    for(int i = 0; i < list_regs.size(); i++)
    {
        if(combox != list_regs[i]->combox_autoRead->combox)
        {
            list_regs[i]->combox_autoRead->combox->setCurrentIndex(combox->currentIndex());
        }
    }
}

void RegMapCtrl::buttonList_clicked(int ind)
{
    stackWidget->setCurrentIndex(ind);
    stackbox->setCurrentIndex(ind);
    list_regs[ind]->reg_tab_col_resize_width(list_regs[ind]->regTab);
}

