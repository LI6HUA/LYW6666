#ifndef USBCTRL_H
#define USBCTRL_H

#include <QWidget>
#include "LabelMix.h"
#include "windows.h"
#include "CH341DLL.H"
#include <QTextEdit>
// #include "RegInfo.h"
#include "Debug/Config/RegInfo_0.h"
#include <QMessageBox>

typedef enum
{
    Page_RegMap,
    Page_Setting,
    Page_Nums,
} EM_Widget;


enum USB_error
{
    NoErr,
    err_I2C_Config,
    err_I2C_Read,
    err_I2C_Write,
    err_I2C_CMDType,
    err_I2C_NotOpen,
};

enum RWCMD
{
    I2C_Read,
    I2C_Write,
};

class DebugPage : public QDialog
{
    Q_OBJECT
public:
    explicit DebugPage(QWidget *parent = nullptr);
    QTextEdit *text_send;
    //
    void button_clear_clicked()
    {
        text_send->clear();
    }
};


class USBCtrl : public QGroupBox
{
    Q_OBJECT
public:
    explicit USBCtrl(QWidget *parent = nullptr);
    //
    LabelMix *line_I2C_addr;
    LabelMix *combox_rate;
    QLabel *label_status;
    QPushButton *button_connect;
    QPushButton *button_disconnect;
    QPushButton *button_testMode;
    QPushButton *button_log;
    void refresh_ui(bool flag);
    void line_i2c_addr_changed();
    //
    static int page_index;
    static bool usb_connected;
    static int i2c_rate;
    static DebugPage *debugPage;
    static int usb_i2c_config(int rate);
    static bool i2c_read(RegInfo &info);
    static bool i2c_write(RegInfo info);
    static void i2c_change_page(int page);
    static bool i2c_read(uint8_t addr, uint8_t &value);
    static bool i2c_write(uint8_t addr, uint8_t value);
    static int usb_i2c_rw_reg(RWCMD type, uint8_t addr, uint8_t &value);
    static int usb_i2c_rw_regs(RWCMD type, uint8_t addr, uint8_t *buff, int len);
    //
public slots:
    void combox_rate_changed()
    {
        i2c_rate = combox_rate->combox->currentIndex();
    }
    void button_connect_clicked()
    {
        int ret = usb_i2c_config(combox_rate->combox->currentIndex());
        if(ret != NoErr)
        {
            QMessageBox::information(this, "info", "Open CH341 failed!");
            return;
        }
        refresh_ui(true);
    }
    void button_log_clicked();
    void button_disconnect_clicked()
    {
        CH341CloseDevice(0);
        refresh_ui(false);
    }
};

#endif // USBCTRL_H
