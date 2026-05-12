#ifndef MAINWIDGET_H
#define MAINWIDGET_H

#include <QWidget>
#include "registerWidget.h"

namespace Ui {
class MainWidget;
}

class MainWidget : public QWidget
{
    Q_OBJECT

public:
    explicit MainWidget(QWidget *parent = nullptr);
    ~MainWidget();

private:
    Ui::MainWidget *ui;
    RegisterWidget *m_registerWidget;
};

#endif // MAINWIDGET_H
