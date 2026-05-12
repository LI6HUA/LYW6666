#include "debugWidget.h"
#include "staticFunction.h"
#include "usbCtrl.h"
#include <QHeaderView>
#include <QFile>
#include <QFileDialog>
#include <QMessageBox>

QString str_en = "\u2714";
QString str_dis = "\u2716";

TestDiag::TestDiag(QWidget *parent): QDialog{parent}
{
    this->setWindowFlags(windowFlags() |
                         Qt::WindowMinimizeButtonHint |
                         Qt::WindowMaximizeButtonHint |
                         Qt::WindowCloseButtonHint);
    this->setStyleSheet(
        "QWidget{"
        "background-color:rgb(247,247,247);"
        "border-color:rgb(140,0,0);"
        "font:10pt 'Arial';"
        "font-weight:bold;"
        "}"
        "QLineEdit{"
        "background-color:rgb(255,255,255);"
        "font-weight:200;"
        "}"
        "QComboBox{"
        "background-color:rgb(255,255,255);"
        "font-weight:200;"
        "}"
        "QPushButton{"
        "border-radius:3px;"
        "padding:5px 10px 5px 10px;"
        "font-weight:bold;"
        "}"
        "QGroupBox{"
        "border:1px solid;"
        "border-radius:10px;"
        "margin-top:0ex;"
        "}"
        "QGroupBox::title{"
        "subcontrol-origin:margin;"
        "subcontrol-position:top left;"
        "left:20px;"
        "padding:0 3px;"
        "}"
    );
    this->setWindowTitle("Customized Mode");
    //
    tab = new QTableWidget(10, 4, this);
    build_tab_ui(tab);
    //
    QGroupBox *box_normal = build_box_normal_i2c();
    //
    box_buttons = new QGroupBox(this);
    build_box_buttons(box_buttons);
    //
    QGroupBox *box_i2c_test = build_box_i2c_test();
    box_i2c_test->setVisible(false);
    //
    QVBoxLayout *col = new QVBoxLayout;
    col->addWidget(box_buttons);
    col->addWidget(box_normal);
    col->addWidget(box_i2c_test);
    //
    QHBoxLayout *layout = new QHBoxLayout(this);
    layout->addWidget(tab);
    layout->addLayout(col);
    //
    refresh_timer_ui(false);
}

void TestDiag::button_read_normal_clicked()
{
    static uint8_t buff[100];
    uint8_t reg_addr    = line_regAddr->line->text().toUInt(nullptr, 16);
    int len             = line_readLen->line->text().toUInt();
    int flag = NoErr;
    if(len == 1)
    {
        flag = USBCtrl::usb_i2c_rw_reg(I2C_Read, reg_addr, buff[0]);
    }
    else if(len > 1)
    {
        flag = USBCtrl::usb_i2c_rw_regs(I2C_Read, reg_addr, buff, len);
    }
    if(flag == NoErr)
    {
        line_recvData->line->setText(StaticFunction::get_str_data(buff, len));
    }
}

void TestDiag::button_write_normal_clicked()
{
    static uint8_t buff[100] = {0};
    uint8_t reg_addr = line_regAddr->line->text().toUInt(nullptr, 16);
    //
    QString str_write_data = line_sendData->line->text().simplified();
    QList<QString> data_list = str_write_data.split(' ');
    uint8_t len = data_list.size();
    //
    for(int i = 0; i < len; i++)
    {
        buff[i] = data_list[i].toUInt(nullptr, 16);
    }
    //
    if(len == 1)
    {
        USBCtrl::usb_i2c_rw_reg(I2C_Write, reg_addr, buff[0]);
    }
    else if(len > 1)
    {
        USBCtrl::usb_i2c_rw_regs(I2C_Write, reg_addr, buff, len);
    }
}

QGroupBox *TestDiag::build_box_normal_i2c()
{
    QGroupBox *box = new QGroupBox(this);
    box->setStyleSheet("QGroupBox{border:1px solid ;border-radius:0px;}");
    //
    line_regAddr = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Reg Addr(hex):", "0");
    line_regAddr->label->setMinimumWidth(100);
    line_regAddr->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    line_regAddr->line->setAlignment(Qt::AlignCenter);
    line_regAddr->line->setMaximumWidth(60);
    line_regAddr->layout->addWidget(line_regAddr->line, 0, 1, 1, 1, Qt::AlignCenter);
    //
    line_readLen = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Read Len(dec):", "1");
    line_readLen->label->setMinimumWidth(100);
    line_readLen->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    line_readLen->line->setAlignment(Qt::AlignCenter);
    line_readLen->line->setMaximumWidth(60);
    line_readLen->layout->addWidget(line_readLen->line, 0, 1, 1, 1, Qt::AlignCenter);
    //
    line_recvData = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Read Data(hex):");
    line_recvData->label->setMinimumWidth(100);
    line_recvData->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    line_recvData->line->setAlignment(Qt::AlignLeft);
    //
    line_sendData = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Write Data(hex):", "00 11 22 33");
    line_sendData->label->setMinimumWidth(100);
    line_sendData->label->setAlignment(Qt::AlignLeft | Qt::AlignVCenter);
    line_sendData->line->setAlignment(Qt::AlignLeft);
    //
    button_read_normal = new QPushButton("Read", this);
    button_read_normal->setMinimumWidth(60);
    StaticFunction::button_set_style(button_read_normal);
    //
    button_write_normal = new QPushButton("Write", this);
    button_write_normal->setMinimumWidth(60);
    StaticFunction::button_set_style(button_write_normal);
    //
    QVBoxLayout *layout = new QVBoxLayout(box);
    layout->addWidget(line_regAddr, 0, Qt::AlignLeft);
    layout->addWidget(line_readLen, 0, Qt::AlignLeft);
    layout->addWidget(line_recvData);
    layout->addWidget(line_sendData);
    QHBoxLayout *row = new QHBoxLayout;
    row->addWidget(button_read_normal, 0, Qt::AlignCenter);
    row->addWidget(button_write_normal, 0, Qt::AlignCenter);
    layout->addLayout(row);
    //
    connect(button_read_normal,    &QPushButton::clicked, this, &TestDiag::button_read_normal_clicked);
    connect(button_write_normal,   &QPushButton::clicked, this, &TestDiag::button_write_normal_clicked);
    //
    return box;
}


QGroupBox *TestDiag::build_box_i2c_test()
{
    QGroupBox *box  = new QGroupBox(this);
    line_read_ind  = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "ind:", "1");
    line_read_addr = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "addr(hex):");
    line_read_val  = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "value(hex):");
    line_read_ind->line->setAlignment(Qt::AlignCenter);
    line_read_ind->line->setMaximumWidth(60);
    line_read_addr->line->setAlignment(Qt::AlignCenter);
    line_read_addr->line->setMaximumWidth(60);
    line_read_val->line->setAlignment(Qt::AlignCenter);
    line_read_val->line->setMaximumWidth(100);
    button_read_test = new QPushButton("read", box);
    QHBoxLayout *row1 = new QHBoxLayout;
    row1->addWidget(line_read_ind);
    row1->addWidget(line_read_addr);
    row1->addWidget(line_read_val);
    row1->addWidget(button_read_test);
    //
    line_write_ind  = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "ind:", "1");
    line_write_addr = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "addr(hex):");
    line_write_val  = new LabelMix(this, LabelMix_Line, LabelMix_Vertical, "value(hex):");
    line_write_ind->line->setAlignment(Qt::AlignCenter);
    line_write_ind->line->setMaximumWidth(60);
    line_write_addr->line->setAlignment(Qt::AlignCenter);
    line_write_addr->line->setMaximumWidth(60);
    line_write_val->line->setAlignment(Qt::AlignCenter);
    line_write_val->line->setMaximumWidth(100);
    button_write_test = new QPushButton("write", box);
    QHBoxLayout *row2 = new QHBoxLayout;
    row2->addWidget(line_write_ind);
    row2->addWidget(line_write_addr);
    row2->addWidget(line_write_val);
    row2->addWidget(button_write_test);
    //
    StaticFunction::button_set_style(button_read_test);
    StaticFunction::button_set_style(button_write_test);
    //
    QVBoxLayout *layout = new QVBoxLayout(box);
    layout->addLayout(row1);
    layout->addLayout(row2);
    return box;
}

void TestDiag::build_tab_ui(QTableWidget *tab)
{
    QList<QString> header = {"", "Addr(0x)", "Value(0x)", "Delay(ms)"};
    tab->horizontalHeader()->setStyleSheet("QHeaderView::section{background:#FFEFD5;}");
    // tab->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    tab->setHorizontalHeaderLabels(header);   // 设置行表头
    tab->verticalHeader()->setVisible(false); // 隐藏列表头
    //
    tab->setSelectionMode(QAbstractItemView::NoSelection);   // 禁止选中单元格
    // tab->setEditTriggers(QAbstractItemView::NoEditTriggers); // /*禁止编辑表格内容*/
    tab->setFocusPolicy(Qt::NoFocus);
    const int len_width = 500;
    tab->setMinimumWidth(len_width);
    // tab->setMinimumHeight(len_height);
    //
    tab_resize_tab(tab, tab->rowCount());
    StaticFunction::tab_cell_set_value(tab, 0, Col_Test_Addr, "00");
    StaticFunction::tab_cell_set_value(tab, 0, Col_Test_Value, "00");
    //
    // tab->setColumnWidth(Col_Test_Check, len_width / 4);
    // tab->setColumnWidth(Col_Test_Addr,  len_width / 4 - 15);
    // tab->setColumnWidth(Col_Test_Value, len_width / 4 - 15);
    // tab->setColumnWidth(Col_Test_Delay, len_width / 4 + 30);
    tab->resizeColumnsToContents();
    //
    connect(tab, &QTableWidget::cellClicked,       this, &TestDiag::tab_cell_clicked);
    connect(tab, &QTableWidget::cellDoubleClicked, this, &TestDiag::tab_cell_double_clicked);
    connect(tab, &QTableWidget::cellChanged,       this, &TestDiag::tab_cell_value_changed);
    //
    current_row = 1;
    tab_cell_clicked(0, 0);
}

void TestDiag::build_box_buttons(QGroupBox *box)
{
    box->setStyleSheet("QGroupBox{border:1px solid;border-radius:0px}");
    //
    QGroupBox *box_timer_info = new QGroupBox(box);
    QVBoxLayout *col_1 = new QVBoxLayout(box_timer_info);
    //
    curTimes = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Current time:", "0");
    curTimes->label->setAlignment(Qt::AlignVCenter | Qt::AlignLeft);
    curTimes->label->setMinimumWidth(90);
    // curTimes->setMinimumWidth(100);
    curTimes->line->setAlignment(Qt::AlignCenter);
    curTimes->line->setMaximumWidth(60);
    curTimes->line->setReadOnly(true);
    //
    times = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "Recycle time:", "9999");
    // times->setMinimumWidth(100);
    times->label->setMinimumWidth(90);
    times->label->setAlignment(Qt::AlignVCenter | Qt::AlignLeft);
    times->line->setAlignment(Qt::AlignCenter);
    times->line->setMaximumWidth(60);
    //
    button_start = new QPushButton("Auto Read", this);
    button_start->setMinimumWidth(50);
    StaticFunction::button_set_style(button_start);
    timer.setTimerType(Qt::PreciseTimer);
    timer.setSingleShot(true);
    //
    // col_1->addWidget(inter);
    col_1->addWidget(curTimes, 0, Qt::AlignCenter);
    col_1->addWidget(times, 0, Qt::AlignCenter);
    col_1->addWidget(button_start, 0, Qt::AlignCenter);
    //
    connect(button_start, &QPushButton::clicked, this, &TestDiag::button_start_clicked);
    connect(&timer,       &QTimer::timeout,      this, &TestDiag::timer_out_handle);
    // button_start_clicked();
    // QGridLayout *layout = new QGridLayout(box);
    file_addr = new LabelMix(this, LabelMix_Line, LabelMix_Horizontal, "File Path:");
    button_open      = new  QPushButton("Open File", this);
    button_save      = new  QPushButton("Save File", this);
    button_read      = new  QPushButton("Read", this);
    button_write     = new  QPushButton("Write", this);
    button_clear     = new  QPushButton("Clear", this);
    button_readAll   = new  QPushButton("Read All", this);
    button_writeAll  = new  QPushButton("Write All", this);
    button_clearAll  = new  QPushButton("Clear All", this);
    button_open->setMinimumWidth(80);
    button_save->setMinimumWidth(80);
    button_read->setMinimumWidth(80);
    button_write->setMinimumWidth(80);
    button_clear->setMinimumWidth(80);
    button_readAll->setMinimumWidth(80);
    button_writeAll->setMinimumWidth(80);
    button_clearAll->setMinimumWidth(80);
    StaticFunction::button_set_style(button_open);
    StaticFunction::button_set_style(button_save);
    StaticFunction::button_set_style(button_read);
    StaticFunction::button_set_style(button_readAll);
    StaticFunction::button_set_style(button_write);
    StaticFunction::button_set_style(button_writeAll);
    StaticFunction::button_set_style(button_clear);
    StaticFunction::button_set_style(button_clearAll);
    connect(button_open,      &QPushButton::clicked, this, &TestDiag::button_open_clicked);
    connect(button_save,      &QPushButton::clicked, this, &TestDiag::button_save_clicked);
    connect(button_read,      &QPushButton::clicked, this, &TestDiag::button_read_clicked);
    connect(button_readAll,   &QPushButton::clicked, this, &TestDiag::button_read_all_clicked);
    connect(button_write,     &QPushButton::clicked, this, &TestDiag::button_write_clicked);
    connect(button_writeAll,  &QPushButton::clicked, this, &TestDiag::button_write_all_clicked);
    connect(button_clear,     &QPushButton::clicked, this, &TestDiag::button_clear_clicked);
    connect(button_clearAll,  &QPushButton::clicked, this, &TestDiag::button_clear_all_clicked);
    //
    QVBoxLayout *layout = new QVBoxLayout(box);
    layout->setSpacing(15);
    //
    QHBoxLayout *row1 = new QHBoxLayout;
    row1->addWidget(box_timer_info);
    layout->addLayout(row1);
    //
    file_addr->setMinimumWidth(260);
    QGridLayout *row2 = new QGridLayout;
    row2->setSpacing(10);
    row2->addWidget(button_open,      1, 0, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_save,      1, 1, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_read,      2, 0, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_readAll,   2, 1, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_write,     3, 0, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_writeAll,  3, 1, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_clear,     4, 0, 1, 1, Qt::AlignCenter);
    row2->addWidget(button_clearAll,  4, 1, 1, 1, Qt::AlignCenter);
    layout->addWidget(file_addr);
    layout->addLayout(row2, 0);
    //
    layout->addStretch(1);
}

bool TestDiag::read_row_info(int row)
{
    if(tab->item(row, Col_Test_Addr)->text() == "")
    {
        return false;
    }
    uint8_t reg_addr  = tab->item(row, Col_Test_Addr)->text().toUInt(nullptr, 16);
    uint8_t reg_value = tab->item(row, Col_Test_Value)->text().toUInt(nullptr, 16);
    if(USBCtrl::usb_i2c_rw_reg(I2C_Read, reg_addr, reg_value) != NoErr)
    {
        return false;
    }
    StaticFunction::tab_cell_set_value(tab, row, Col_Test_Value, QString("%1").arg(reg_value, 2, 16, QLatin1Char('0')).toUpper());
    return true;
}

bool TestDiag::write_row_info(int row)
{
    if(tab->item(row, Col_Test_Addr)->text() == "")
    {
        return false;
    }
    uint8_t reg_addr  = tab->item(row, Col_Test_Addr)->text().toUInt(nullptr, 16);
    uint8_t reg_value = tab->item(row, Col_Test_Value)->text().toUInt(nullptr, 16);
    if(USBCtrl::usb_i2c_rw_reg(I2C_Write, reg_addr, reg_value) != NoErr)
    {
        return false;
    }
    return true;
}

void TestDiag::tab_add_new_line(QTableWidget *tab)
{
    int rowCnt = tab->rowCount();
    tab->setRowCount(rowCnt + 1);
    for(int icol = 0; icol < tab->columnCount(); icol++)
    {
        tab->blockSignals(true);
        tab->setItem(rowCnt, icol, new QTableWidgetItem(""));
        QTableWidgetItem *item = tab->item(rowCnt, icol);
        // StaticFunction::tab_cell_set_value(tab, rowCnt, icol, "");
        item->setTextAlignment(Qt::AlignCenter);
        if(icol == Col_Test_Check)
        {
            item->setFlags(item->flags() & ~Qt::ItemIsEditable);
        }
        tab->blockSignals(false);
    }
}

void TestDiag::tab_resize_tab(QTableWidget *tab, int row)
{
    tab->setRowCount(row);
    for(int irow = 0; irow < tab->rowCount(); irow++)
    {
        for(int icol = 0; icol < tab->columnCount(); icol++)
        {
            tab->setItem(irow, icol, new QTableWidgetItem);
            QTableWidgetItem *item = tab->item(irow, icol);
            item->setTextAlignment(Qt::AlignCenter);
            StaticFunction::tab_cell_set_value(tab, irow, icol, "");
            if(icol == Col_Test_Check)
            {
                item->setFlags(item->flags() & ~Qt::ItemIsEditable);
            }
        }
    }
}

void TestDiag::refresh_timer_ui(bool flag)
{
    if(flag)
    {
        button_start->setText("Stop Read");
        times->line->setEnabled(false);
        current_times = 0;
        curTimes->line->setText(QString::number(current_times));
        // StaticFunction::button_set_style(button_start, "white", "rgb(140,0,0)");
        row_record = 0;
    }
    else
    {
        timer.stop();
        button_start->setText("Auto Read");
        times->line->setEnabled(true);
        // StaticFunction::button_set_style(button_start, "white", "green");
    }
}

void TestDiag::button_start_clicked()
{
    if(button_start->text() == "Auto Read")//start
    {
        qInfo() << "Customer Start:";
        refresh_timer_ui(true);
        timer_out_handle();
    }
    else//close
    {
        refresh_timer_ui(false);
    }
}

int TestDiag::get_next_vaild_row(int start_row)
{
    int row_cnt = tab->rowCount();
    for(int i = 0; i < row_cnt; i++)
    {
        int vaild_row = (start_row + i) % row_cnt;
        if(tab->item(vaild_row, Col_Test_Check)->text() != str_en)
        {
            continue;
        }
        if(tab->item(vaild_row, Col_Test_Addr)->text() == "")
        {
            continue;
        }
        return vaild_row;
    }
    return -1;
}

void TestDiag::timer_out_handle()
{
    int row_cnt = tab->rowCount();
    for(int i = 0; i < row_cnt; i++)
    {
        int cur_vaild_row = get_next_vaild_row(row_record);
        if(cur_vaild_row < 0)
        {
            refresh_timer_ui(false);
            return;
        }
        write_row_info(cur_vaild_row);
        //
        int delay_time = tab->item(cur_vaild_row, Col_Test_Delay)->text().toInt();
        timer.start(delay_time);
        //
        int next_vaild_row = get_next_vaild_row(cur_vaild_row + 1);
        if(next_vaild_row <= cur_vaild_row)
        {
            current_times++;
            if(current_times >= times->line->text().toUInt())
            {
                refresh_timer_ui(false);
            }
            curTimes->line->setText(QString::number(current_times));
            qInfo() << QString("time %1 finished").arg(current_times);
        }
        row_record = next_vaild_row;
        break;
    }
}

void TestDiag::tab_cell_clicked(int row, int col)
{
    int row_cnt = tab->rowCount();
    //
    if(current_row < row_cnt)
    {
        StaticFunction::tab_set_row_color(tab, current_row, row_White);
    }
    current_row = row;
    StaticFunction::tab_set_row_color(tab, current_row, row_Blue);
    //
    if(tab->item(current_row, Col_Test_Check)->text() == "")
    {
        StaticFunction::tab_cell_set_value(tab, current_row, Col_Test_Check, str_en);
    }
    if(tab->item(current_row, Col_Test_Delay)->text() == "")
    {
        StaticFunction::tab_cell_set_value(tab, current_row, Col_Test_Delay, "100");
    }
    //
    if(current_row == row_cnt - 1)
    {
        tab_add_new_line(tab);
    }
}

void TestDiag::tab_cell_double_clicked(int row, int col)
{
    if(col == Col_Test_Check)
    {
        if(tab->item(current_row, Col_Test_Check)->text() == str_en)
        {
            StaticFunction::tab_cell_set_value(tab, current_row, Col_Test_Check, str_dis);
            tab->item(current_row, Col_Test_Check)->setForeground(QBrush(QColor(200, 0, 0)));
        }
        else
        {
            StaticFunction::tab_cell_set_value(tab, current_row, Col_Test_Check, str_en);
            tab->item(current_row, Col_Test_Check)->setForeground(QBrush(QColor(0, 0, 0)));
        }
    }
}

void TestDiag::tab_cell_value_changed(int row, int col)
{
    if(col == Col_Test_Delay || col == Col_Test_Check)
    {
        return;
    }
    uint8_t val_uint = tab->item(row, col)->text().toUInt(nullptr, 16);
    QString val_str = QString("%1").arg(val_uint, 2, 16, QLatin1Char('0')).toUpper();
    StaticFunction::tab_cell_set_value(tab, row, col, val_str);
}


void TestDiag::button_open_clicked()
{
    QString file_txt = QFileDialog::getOpenFileName(this, "Open Pattern", "Pattern/", "txt(*.txt)");
    file_addr->line->setText(file_txt);
    //
    QFile file(file_txt);
    if (false == file.open(QIODevice::ReadOnly))
    {
        return ;
    }
    button_clear_all_clicked();
    //
    QList<QList<QString>> data;
    while (!file.atEnd())
    {
        QString str = file.readLine().simplified();
        QList<QString> strs = str.split(",");
        data.append(str.split(","));
    }
    file.close();
    //
    tab_resize_tab(tab, data.size() + 1);
    for(int i = 0 ; i < data.size(); i++)
    {
        if(data[i][0] == "1")
        {
            StaticFunction::tab_cell_set_value(tab, i, Col_Test_Check, str_en);
            tab->item(i, Col_Test_Check)->setForeground(QBrush(QColor(0, 0, 0)));
        }
        else
        {
            StaticFunction::tab_cell_set_value(tab, i, Col_Test_Check, str_dis);
            tab->item(i, Col_Test_Check)->setForeground(QBrush(QColor(200, 0, 0)));
        }
        StaticFunction::tab_cell_set_value(tab, i, Col_Test_Addr,  data[i][1]);
        StaticFunction::tab_cell_set_value(tab, i, Col_Test_Value, data[i][2]);
        StaticFunction::tab_cell_set_value(tab, i, Col_Test_Delay, data[i][3]);
    }
    current_row = 0;
    tab_cell_clicked(0, 0);
}

void TestDiag::button_save_clicked()
{
    QList<QString> strs;
    for(int i = 0; i < tab->rowCount(); i++)
    {
        if(tab->item(i, Col_Test_Addr)->text() == "")
        {
            continue;
        }
        QString str;
        if(tab->item(i, Col_Test_Check)->text() == str_en)
        {
            str += "1,";
        }
        else
        {
            str += "0,";
        }
        str += tab->item(i, Col_Test_Addr)->text() + ",";
        str += tab->item(i, Col_Test_Value)->text() + ",";
        str += tab->item(i, Col_Test_Delay)->text() + ",";
        strs.append(str);
    }
    //
    QString file_path = QFileDialog::getSaveFileName(NULL, "Save Pattern", "Pattern/", "txt(*.txt)");
    QFile file(file_path);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text))
    {
        return ;
    }
    QTextStream out(&file);
    for(int i = 0; i < strs.size() - 1; i ++)
    {
        out << strs[i] << "\n";
    }
    if(strs.size() != 0)
    {
        out << strs[strs.size() - 1];
    }
    file.close();
}

void TestDiag::button_read_clicked()
{
    read_row_info(current_row);
}

void TestDiag::button_write_clicked()
{
    write_row_info(current_row);
}

void TestDiag::button_read_all_clicked()
{
    for(int i = 0; i < tab->rowCount(); i++)
    {
        if(tab->item(i, Col_Test_Check)->text() != str_en)
        {
            continue;
        }
        if(tab->item(i, Col_Test_Addr)->text() == "")
        {
            continue;
        }
        //
        read_row_info(i);
        int delay_time = tab->item(i, Col_Test_Delay)->text().toInt();
        StaticFunction::delay_ms(delay_time);
    }
    QMessageBox::information(this, "info", "Read Selected Registers Finished!");
}

void TestDiag::button_write_all_clicked()
{
    for(int i = 0; i < tab->rowCount(); i++)
    {
        if(tab->item(i, Col_Test_Check)->text() != str_en)
        {
            continue;
        }
        if(tab->item(i, Col_Test_Addr)->text() == "")
        {
            continue;
        }
        write_row_info(i);
        int delay_time = tab->item(i, Col_Test_Delay)->text().toInt();
        StaticFunction::delay_ms(delay_time);
    }
    QMessageBox::information(this, "info", "Write Selected Registers Finished!");
}

void TestDiag::button_clear_clicked()
{
    for(int j  = 0; j < tab->columnCount(); j++)
    {
        StaticFunction::tab_cell_set_value(tab, current_row, j, "");
    }
}

void TestDiag::button_clear_all_clicked()
{
    current_row = 0;
    tab_resize_tab(tab, 1);
}

TestDiag::~TestDiag()
{
    // delete inter;
    delete times;
    delete button_start;
    //
    delete tab;
    //
    delete file_addr;
    delete button_open;
    delete button_save;
    delete button_read;
    delete button_readAll;
    delete button_write;
    delete button_writeAll;
    delete button_clear;
    delete button_clearAll;
    delete box_buttons;
}





