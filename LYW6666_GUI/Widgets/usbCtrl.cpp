#include "usbCtrl.h"
#include "savelog.h"
#include "staticFunction.h"
#include <QElapsedTimer>
#include <QShortcut>

int USBCtrl::page_index;
int USBCtrl::i2c_rate = 100;
bool USBCtrl::usb_connected = false;
LabelMix *i2c_addr_pt;
DebugPage *USBCtrl::debugPage;

DebugPage::DebugPage(QWidget *parent): QDialog(parent)
{
    this->setStyleSheet("QWidget{background-color:rgb(247,247,247);border-color:rgb(140,0,0);font:10pt 'Arial';}"
                        "QTabBar::tab::selected{background-color:rgb(220,200,180);font:10pt '黑体';font-weight:bold;}"
                        "QTabBar::tab{background-color:rgb(221,221,221);font:10pt 'Arial';border-radius:5px;margin-right:5px;padding:10px 10px 10px 10px}"
                        "QTabWidget::pane{border:0px solid;border-color:rgb(140,0,0);border-radius:10px;}"
                        "QGroupBox{border:1px solid;border-radius:10px;margin-top:0ex}"
                        "QGroupBox{border-color:rgb(140,0,0)}"
                        "QGroupBox::title{subcontrol-origin:margin;subcontrol-position:top left;left:20px;padding:0 3px}"
                        "QPushButton{border:1px solid grey;border-radius:3px;padding:5px 10px 5px 10px;}"
                        "QPushButton:pressed{background-color:rgb(221,221,221);}"
                        "QLineEdit{background-color:rgb(255,255,255);}"
                        "QComboBox{background-color:rgb(255,255,255);}"
                        "QToolButton{border-radius:10px;}");
    this->setWindowTitle("Debug Log");
    this->setWindowFlags(windowFlags() | Qt::WindowMinimizeButtonHint | Qt::WindowMaximizeButtonHint | Qt::WindowCloseButtonHint);
    //
    text_send = new QTextEdit(this);
    QTextBlockFormat blockFormat;
    blockFormat.setLineHeight(120, QTextBlockFormat::ProportionalHeight);
    text_send->textCursor().setBlockFormat(blockFormat);
    text_send->setStyleSheet("QTextEdit{"
                             "background-color:rgb(230,230,230);"
                             "font-family: Cascadia Code;"
                             "}");
    //
    QPushButton *button_clear = new QPushButton("clear", this);
    StaticFunction::button_set_style(button_clear);
    connect(button_clear,  &QPushButton::clicked, this, &DebugPage::button_clear_clicked);
    //
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(text_send, 1);
    layout->addWidget(button_clear, 0, Qt::AlignCenter);
}


USBCtrl::USBCtrl(QWidget *parent): QGroupBox{parent}
{
    USBCtrl::debugPage = new DebugPage;
    this->setStyleSheet("QGroupBox{border:2px solid grey}");
    //
    int len1 = 60;
    int len2 = 60;
    int total_len = len1 + len2 + 10;
    //
    line_I2C_addr = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "I2C Addr:", "0x07");
    i2c_addr_pt = line_I2C_addr;
    connect(line_I2C_addr->line, &QLineEdit::editingFinished, this, &USBCtrl::line_i2c_addr_changed);
    //
    line_I2C_addr->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    line_I2C_addr->line->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    line_I2C_addr->label->setMinimumWidth(len1);
    line_I2C_addr->line->setMaximumWidth(len2);
    line_I2C_addr->line->setMinimumWidth(len2);
    line_I2C_addr->setMinimumWidth(total_len);
    line_I2C_addr->layout->addWidget(line_I2C_addr->line, 0, 1, 1, 1, Qt::AlignVCenter | Qt::AlignLeft);
    line_I2C_addr->item2->setMinimumHeight(18);
    //
    combox_rate = new LabelMix(this, LabelMix_Combo, LabelMix_Horizontal, "I2C Rate:");
    combox_rate->combox->setStyleSheet("QComboBox{border-bottom:2px solid grey}");
    QList<int> list_i2c_rate = {20, 100, 400, 750};
    foreach (auto x, list_i2c_rate)
    {
        combox_rate->combox->addItem(QString("%1k").arg(x));
    }
    combox_rate->combox->setCurrentIndex(1);
    //
    combox_rate->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    combox_rate->label->setMinimumWidth(len1);
    combox_rate->combox->setMaximumWidth(len2 + 2);
    combox_rate->combox->setMinimumWidth(len2 + 2);
    combox_rate->setMinimumWidth(total_len);
    combox_rate->layout->addWidget(combox_rate->line, 0, 1, 1, 1, Qt::AlignVCenter | Qt::AlignLeft);
    combox_rate->item2->setMinimumHeight(20);
    //
    i2c_rate = 1;
    connect(combox_rate->combox, static_cast<void (QComboBox::*)(int index)>(&QComboBox::currentIndexChanged),
            this, &USBCtrl::combox_rate_changed);
    //
    label_status = new QLabel(this);
    StaticFunction::label_set_led(label_status, RED_1, 32);
    button_connect = new QPushButton("Connected", this);
    StaticFunction::button_set_style(button_connect);
    button_disconnect = new QPushButton("Disconnected", this);
    StaticFunction::button_set_style(button_disconnect);
    //
    button_disconnect->setFixedWidth(110);
    button_connect->setFixedWidth(110);
    //
    button_testMode = new QPushButton("Customized Mode", this);
    StaticFunction::button_set_style(button_testMode);
    //
    button_log = new QPushButton("log", this);
    StaticFunction::button_set_style(button_log);
    button_log->setVisible(false);
    //
    //
    QVBoxLayout *right = new QVBoxLayout;
    right->addWidget(button_connect,    0, Qt::AlignLeft);
    right->addSpacing(10);
    right->addWidget(button_disconnect, 0, Qt::AlignLeft);
    //
    QHBoxLayout *left = new QHBoxLayout;
    left->addSpacing(10);
    left->addWidget(label_status, 0, Qt::AlignCenter);
    left->addSpacing(15);
    left->addLayout(right, 1);
    //
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(line_I2C_addr, 0, Qt::AlignCenter);
    layout->addSpacing(10);
    layout->addWidget(combox_rate,   0, Qt::AlignCenter);
    layout->addSpacing(10);
    layout->addLayout(left);    
    //
    connect(button_connect,    &QPushButton::clicked, this, &USBCtrl::button_connect_clicked);
    connect(button_disconnect, &QPushButton::clicked, this, &USBCtrl::button_disconnect_clicked);
    connect(button_log, &QPushButton::clicked, this, &USBCtrl::button_log_clicked);
    QShortcut *saveShortcut = new QShortcut(QKeySequence("Ctrl+I"), this);
    connect(saveShortcut, &QShortcut::activated, this, &USBCtrl::button_log_clicked);
}

void USBCtrl::button_log_clicked()
{
    debugPage->show();
}

void USBCtrl::line_i2c_addr_changed()
{
    QString str = line_I2C_addr->line->text();
    StaticFunction::handle_hex_str(str, 2);
    StaticFunction::line_set_value(line_I2C_addr->line, str);
}


void USBCtrl::refresh_ui(bool flag)
{
    usb_connected = flag;
    //
    combox_rate->combox->setEnabled(!usb_connected);
    Label_LED led = usb_connected ? GREEN_1 : RED_1;
    StaticFunction::label_set_led(label_status, led, 32);
}

int USBCtrl::usb_i2c_config(int rate)
{
    if(INVALID_HANDLE_VALUE == CH341OpenDevice(0))   /* 打开CH341设备,返回句柄,出错则无效,连接失败，报错，亮红灯 */
    {
        return err_I2C_Config;
    }
    //
    if(false == CH341SetStream(0, rate))
    {
        return err_I2C_Config;
    }
    //
    return NoErr;
}

void USBCtrl::i2c_change_page(int page)
{
    i2c_write(0xFE, page);
}

bool USBCtrl::i2c_read(uint8_t addr, uint8_t &value)
{
    return(usb_i2c_rw_reg(I2C_Read, addr, value) == NoErr);
}
//
bool USBCtrl::i2c_read(RegInfo &info)
{
    return(usb_i2c_rw_reg(I2C_Read, info.addr, info.data) == NoErr);
}

bool USBCtrl::i2c_write(RegInfo info)
{
    return(usb_i2c_rw_reg(I2C_Write, info.addr, info.data) == NoErr);
}


bool USBCtrl::i2c_write(uint8_t addr, uint8_t value)
{
    return(usb_i2c_rw_reg(I2C_Write, addr, value) == NoErr);
}


int USBCtrl::usb_i2c_rw_reg(RWCMD type, uint8_t addr, uint8_t &value)
{
    if(usb_connected == false || usb_i2c_config(i2c_rate) != NoErr)
    {
        return err_I2C_NotOpen;
    }
    //
    QString debug_str = "";
    uint8_t buff_send[3], buff_recv[2];
    uint8_t i2c_addr = i2c_addr_pt->line->text().toUInt(nullptr, 16);
    debug_str += QString("addr 0x%1 ").arg(i2c_addr, 2, 16, QLatin1Char('0'));
    //
    buff_send[0] = i2c_addr << 1;
    buff_send[1] = addr;
    //
    if(type == I2C_Read)
    {
        debug_str += QString("read reg 0x%1 ").arg(addr, 2, 16, QLatin1Char('0'));
        //
        if(CH341StreamI2C(0, 2, buff_send, 1, buff_recv) == false)
        {
            debug_str += "error";
            qInfo() << debug_str;
            if(debugPage->isVisible())
            {
                StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
            }
            return err_I2C_Read;
        }
        value = buff_recv[0];
        debug_str += QString("value:%1 ").arg(value, 2, 16, QLatin1Char('0'));
    }
    else if(type == I2C_Write)
    {
        buff_send[2] = value;
        debug_str += QString("write reg:0x%1 value:%2 ").arg(addr, 2, 16, QLatin1Char('0')).arg(value, 2, 16, QLatin1Char('0'));
        //
        if(CH341StreamI2C(0, 3, buff_send, 0, buff_recv) == false)
        {
            debug_str += "error";
            qInfo() << debug_str;
            if(debugPage->isVisible())
            {
                StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
            }
            return err_I2C_Write;
        }
    }
    else
    {
        debug_str += "I2C CMD Type error!";
        qInfo() << debug_str;
        if(debugPage->isVisible())
        {
            StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
        }
        return err_I2C_CMDType;
    }
    //
    qInfo() << debug_str;
    if(debugPage->isVisible())
    {
        StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
    }
    return NoErr;
}

int USBCtrl::usb_i2c_rw_regs(RWCMD type, uint8_t addr, uint8_t *buff, int len)
{
    if(usb_connected == false)
    {
        return err_I2C_NotOpen;
    }
    if(usb_i2c_config(i2c_rate) != NoErr)
    {
        return err_I2C_NotOpen;
    }
    //
    static uint8_t buff_send[100];
    //
    QString debug_str = "";
    //
    uint8_t i2c_addr = i2c_addr_pt->line->text().toUInt(nullptr, 16);
    debug_str += QString("addr 0x%1 ").arg(i2c_addr, 2, 16, QLatin1Char('0'));
    //
    buff_send[0] = i2c_addr << 1;
    buff_send[1] = addr;
    buff_send[2] = len;
    //
    if(type == I2C_Read)
    {
        debug_str += QString("read reg 0x%1 len:%2").arg(addr, 2, 16, QLatin1Char('0')).arg(len);
        //
        if(CH341StreamI2C(0, 3, buff_send, len, buff) == false)
        {
            debug_str += "error";
            qInfo() << debug_str;
            if(debugPage->isVisible())
            {
                StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
            }
            return err_I2C_Read;
        }
        debug_str += " value:" + StaticFunction::get_str_data(buff, len);
    }
    else if(type == I2C_Write)
    {
        memcpy(buff_send + 3, buff, len);
        debug_str += QString("write reg:0x%1 len:%2")
                     .arg(addr, 2, 16, QLatin1Char('0'))
                     .arg(len);
        debug_str += " value:" + StaticFunction::get_str_data(buff_send + 3, len);
        //
        if(CH341StreamI2C(0, 3 + len, buff_send, 0, nullptr) == false)
        {
            debug_str += "error";
            qInfo() << debug_str;
            if(debugPage->isVisible())
            {
                StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
            }
            return err_I2C_Write;
        }
    }
    else
    {
        debug_str += "I2C CMD Type error!";
        qInfo() << debug_str;
        if(debugPage->isVisible())
        {
            if(debugPage->isVisible())
            {
                StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
            }
        }
        return err_I2C_CMDType;
    }
    //
    qInfo() << debug_str;
    if(debugPage->isVisible())
    {
        StaticFunction::text_add_str(debugPage->text_send, debug_str + "\n");
    }
    return NoErr;
}
