#ifndef MAINWIDGET_H
#define MAINWIDGET_H

#include <QWidget>
#include <QStackedWidget>
#include "Widgets/mainLabelWidget.h"
#include "Widgets/debugWidget.h"
#include "Widgets/regmapWidget.h"
#include "Widgets/usbCtrl.h"

class mainWidget : public QWidget
{
    Q_OBJECT

public:
    mainWidget(QWidget *parent = nullptr);
    //
    USBCtrl *usbCtrl;
    //
    MainLabelWidget *mainLabelWidget;
    //
    QStackedWidget *stackWidget;
    RegMapCtrl *regMap;
    ~mainWidget();
    //
    void widget_page_changed(int num);
    //
    QSet<TestDiag *> test_set;
    void test_handle_close_event();
    TestDiag *get_new_test_diag();
    void test_mode_clicked();
    void test_mode_closed();
public slots:
    void resizeEvent(QResizeEvent *event) override
    {
        Q_UNUSED(event);
        for(int i = 0; i < regMap->list_regs.size(); i++)
        {
            regMap->list_regs[i]->reg_tab_col_resize_width(regMap->list_regs[i]->regTab);
        }
    }
    void closeEvent(QCloseEvent *event) override
    {
        test_handle_close_event();
        event->accept();
    }
};

#endif // MAINWIDGET_H
