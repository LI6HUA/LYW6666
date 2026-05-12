#ifndef DEBUGWIDGET_H
#define DEBUGWIDGET_H

#include <QWidget>
#include "LabelMix.h"
#include <QTableWidget>


enum Col_Test
{
    Col_Test_Check,
    Col_Test_Addr,
    Col_Test_Value,
    Col_Test_Delay,
};


class TestDiag : public QDialog
{
    Q_OBJECT
public:
    explicit TestDiag(QWidget *parent = nullptr);
    ~TestDiag();
    //
    LabelMix *times;
    LabelMix *curTimes;
    //
    uint32_t current_times;
    QPushButton *button_start;
    QTimer timer;
    void refresh_ui();
    //
    void build_tab_ui(QTableWidget *tab);
    QTableWidget *tab;
    int current_row;
    //
    QGroupBox *build_box_normal_i2c();
    LabelMix *line_regAddr;
    LabelMix *line_readLen;
    LabelMix *line_recvData;
    LabelMix *line_sendData;
    QPushButton *button_read_normal;
    QPushButton *button_write_normal;
    void button_read_normal_clicked();
    void button_write_normal_clicked();
    //
    QGroupBox *build_box_i2c_test();
    QPushButton *button_read_test;
    LabelMix *line_read_ind;
    LabelMix *line_read_addr;
    LabelMix *line_read_val;
    QPushButton *button_write_test;
    LabelMix *line_write_ind;
    LabelMix *line_write_addr;
    LabelMix *line_write_val;
    //
    LabelMix *line_write_addr_test;
    //
    void build_box_buttons(QGroupBox *box);
    QGroupBox *box_buttons;
    LabelMix *file_addr;
    QPushButton *button_open;
    QPushButton *button_save;
    QPushButton *button_read;
    QPushButton *button_readAll;
    QPushButton *button_write;
    QPushButton *button_writeAll;
    QPushButton *button_clear;
    QPushButton *button_clearAll;
    bool read_row_info(int row);
    bool write_row_info(int row);
    //
    int  row_record;
    void refresh_timer_ui(bool flag);
    void button_start_clicked();
    int get_next_vaild_row(int start_row);
    void timer_out_handle();
    //
    void tab_add_new_line(QTableWidget *tab);
    void tab_resize_tab(QTableWidget *tab, int row);
    //
    void resizeEvent(QResizeEvent *event) override
    {
        Q_UNUSED(event);
        int width = tab->width();
        tab->setColumnWidth(Col_Test_Check, width / 10 * 1);
        tab->setColumnWidth(Col_Test_Addr,  width / 10 * 3 );
        tab->setColumnWidth(Col_Test_Value, width / 10 * 3);
        tab->setColumnWidth(Col_Test_Delay, width / 10 * 3 - 5);
    }

public slots:
    void tab_cell_clicked(int row, int col);
    void tab_cell_double_clicked(int row, int col);
    void tab_cell_value_changed(int row, int col);
    //
    void button_open_clicked();
    void button_save_clicked();
    //
    void button_read_clicked();
    void button_read_all_clicked();
    void button_write_clicked();
    void button_write_all_clicked();
    void button_clear_clicked();
    void button_clear_all_clicked();
};



#endif // DEBUGWIDGET_H
