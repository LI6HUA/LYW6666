#ifndef REGMAPWIDGET_H
#define REGMAPWIDGET_H

#include <QWidget>
#include <QTableWidget>
#include "LabelMix.h"
#include <QStackedWidget>
#include <QProgressBar>
#include <QTextEdit>

typedef enum
{
    Col_FieldName = 0,
    Col_Bit = 1,
    Col_Type  = 2,
} Field_Col_Meaning;


typedef enum
{
    Item_UI_Combo,
    Item_UI_Line,
    Item_UI_Check,
    Item_UI_Check_U,
    Item_UI_Status,
    Item_UI_Status_U,
} Item_UI_Type;


struct ST_Field_Info
{
    Item_UI_Type ui_type;
    uint32_t bit_posi_start;
    uint32_t bit_posi_end;
    uint32_t bit_mask;
    uint32_t bit_value_default;
    int bytes_nums;
    int reg_row;
    QString str_name;
    QString str_bits;
    QString str_type;
    QString field_descrip;
    QList<uint32_t> bit_values;
    QList<QString>  bit_means;
};

class RegDesInfo : public QDialog
{
    Q_OBJECT
public:
    explicit RegDesInfo(QWidget *parent = nullptr);
    LabelMix *mix_name;
    LabelMix *mix_addr;
    LabelMix *mix_descrip;
    QTextEdit *text_descrip;
};


class ItemInfo : public QDialog
{
    Q_OBJECT
public:
    explicit ItemInfo(QWidget *parent = nullptr, ST_Field_Info *info = nullptr);
    ST_Field_Info *info;
    LabelMix *mix_name;
    LabelMix *mix_bit;
    LabelMix *mix_type;
    LabelMix *mix_descrip;
    QTextEdit *text_descrip;
};

class FieldItem : public QGroupBox
{
    Q_OBJECT
public:
    explicit FieldItem(QWidget *parent = nullptr, const ST_Field_Info &_info = ST_Field_Info());
    ST_Field_Info info;
    QHash<int, uint32_t> hash_IndToValue;
    QHash<uint32_t, int> hash_ValueToInd;
    //
    LabelMix *build_item_by_info(const ST_Field_Info &info);
    //
    QLabel *info_name;
    QLabel *info_bit;
    QLabel *info_type;
    //
    LabelMix *item;
    LabelMix *item_check;
    ItemInfo *item_info;
    QPushButton *button_info;
    QHash<int, int> hash_indToColor;
    QHash<int, QString> hash_indToMean;
    //
    void item_refresh_value(uint32_t value);
    void item_high_light(bool flag);
public slots:
    void field_clicked();
    void field_value_changed();
    void button_info_show();
    void button_info_hide();
signals:
    void signal_field_clicked();
    void signal_field_value_changed(uint32_t mask, uint32_t value);
    void signal_field_info_clicked(FieldItem *);
protected:
    void mousePressEvent(QMouseEvent *event) override
    {
        if (event->button() == Qt::LeftButton)
        {
            emit clicked();
        }
        QWidget::mousePressEvent(event);
    }
    bool eventFilter(QObject *obj, QEvent *event) override;
};


class RegMapWidget : public QGroupBox
{
    Q_OBJECT
public:
    explicit RegMapWidget(QWidget *parent = nullptr, QString txt = "", QString json = "");
    QGroupBox *box_operation;
    QGroupBox *build_box_operation();
    QTableWidget *build_reg_tab();
    QGroupBox *build_filed_ui();
    //
    int page_ind;
    // const int width_data = 2;
    const QList<QColor> ListColor =
    {
        QColor(qRgb(9, 175, 211)),
        QColor(qRgb(220, 103, 0)),
        QColor(qRgb(247, 247, 247)),
    };
    //
    QString file_txt;
    QString file_json;
    QList<QList<QString>> get_tab_content_form_txt(const QString &path);
    void get_fields_info_from_json(const QString &path);
    //
    QList<int> list_autoRead_interval = {0, 2, 5, 10, 20, 30, 60};
    QTimer timer_autoRead;
    LabelMix *line_nameSearch;
    LabelMix *line_fieldSearch;
    LabelMix *line_addrSearch;
    LabelMix *check_showBits;
    LabelMix *combox_autoRead;
    LabelMix *combox_writeMode;
    QPushButton *button_read;
    QPushButton *button_write;
    QPushButton *button_read_all;
    QPushButton *button_write_all;
    QPushButton *button_reset;
    QPushButton *button_reset_all;
    QPushButton *button_save;
    QPushButton *button_load;
    //
    QHash<int, uint32_t>       hash_RowResetValue;   // row to ResetValue
    QHash<int, uint32_t>       hash_RowReservedValue;// row to Reserved Value: bit "--"
    QHash<QString, ST_Field_Info> hash_FieldInfo;    // fieldName to FieldInfo
    QHash<int, QList<QString>>    hash_RowFieldNames;// row to FeildInfo
    QHash<QString, int> hash_NameRow;                // row to FeildInfo
    QHash<uint32_t, int> hash_AddrRow;                // row to FeildInfo
    QHash<int, QString>    hash_RowRegDescrip;       // row to FeildInfo
    QSet<QTableWidgetItem *>   set_ReadOnlyItem;     // item of readonly bit
    QSet<int> set_ReadOnlyRow;                       // row  of readonly reg
    QSet<int> set_WriteOnlyRow;                      // row  of readonly reg
    //
    QTableWidget *regTab;
    int currentRow;
    void reg_tab_row_init(             QTableWidget *tab, int row, const QList <QString> &data);
    void reg_tab_row_refresh_bit(      QTableWidget *tab, int row);
    uint32_t reg_tab_get_bit_posi(int col);
    void reg_tab_row_set_value(        QTableWidget *tab, int row, uint32_t data);
    uint32_t reg_tab_row_get_value(    QTableWidget *tab, int row);
    void reg_tab_row_high_light(       QTableWidget *tab, int row);
    void reg_tab_row_refresh_bit_color(QTableWidget *tab, int row, uint32_t mask);
    bool reg_tab_row_read(             QTableWidget *tab, int row);
    bool reg_tab_row_write(            QTableWidget *tab, int row);
    void reg_tab_col_resize_width(     QTableWidget *tab);
    //
    QGridLayout *layout_field;
    QLabel *label_field_regName;
    QPushButton *button_regInfo;
    RegDesInfo *descrip_info;
    FieldItem *last_item;
    QList<FieldItem *> list_field;
    void field_clear();
    void field_info_close();
    void field_refresh_content_by_row(int row);
    void field_high_light(FieldItem *item);
    //
    bool read_all_reg();
    bool write_all_reg();
public slots:
    void reg_tab_cell_value_changed( int row, int col);
    void reg_tab_cell_clicked(       int row, int col);
    void reg_tab_cell_double_clicked(int row, int col);
    //
    void field_item_value_changed(uint32_t mask, uint32_t val);
    void field_item_clicked();
    void field_item_info_clicked(FieldItem *item);
    void button_regInfo_clicked();
    //
    void timer_autoRead_triggered();
    void combox_autoRead_changed(int ind);
    void combox_writeType_changed(int ind);
    void check_showBits_changed(bool check);
    void line_nameSearch_changed();
    void line_fieldSearch_changed();
    void line_addrSearch_changed();
    void button_reset_clicked();
    void button_reset_all_clicked();
    void button_read_clicked();
    void button_read_all_clicked();
    void button_write_clicked();
    void button_write_all_clicked();
    void button_save_clicked();
    void button_load_clicked();
signals:
    void signal_autoRead_changed(int ind);
    void signal_writeMode_changed(int ind);
};

class RegMapCtrl : public QGroupBox
{
    Q_OBJECT
public:
    explicit RegMapCtrl(QWidget *parent = nullptr);
    //
    QList<QString> str_pages = {"Page0"};
    QString file_name = "Config_LYW6666/LYW6666_page%1.";
    //
    ButtonWidget *buttonList;
    void buttonList_clicked(int ind);
    //
    QStackedWidget *stackWidget;
    QList<RegMapWidget *> list_regs;
    //
    QStackedWidget *stackbox;
    //
public slots:
    void combox_wirte_changed();
    void auto_read_changed();

};


#endif // REGMAPWIDGET_H
