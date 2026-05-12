#ifndef MAINLABELWIDGET_H
#define MAINLABELWIDGET_H

#include <QWidget>
#include "LabelMix.h"
#include "Widgets/usbCtrl.h"
#include <QTextEdit>
#include <QTableWidget>

class ButtonMixToolButton : public QGroupBox
{
    Q_OBJECT
public:
    explicit ButtonMixToolButton(QWidget *parent = nullptr, QString tool_iconAddr = "", QString button_name = "");
    QToolButton *tool_icon;
    QPushButton *tool_button;
    QString tool_iconAddr_on;
    QString tool_iconAddr_off;
    void button_ui_refresh(bool);
};


class MainLabelWidget : public QGroupBox
{
    Q_OBJECT
public:
    explicit MainLabelWidget(QWidget *parent = nullptr);
    const QList<QString> widgetNames = {"Register", "Setting"};
    const QList<QString> widgetIcon = {"reg", "set"};
    QList<ButtonMixToolButton *> toolList;
    QHash<QAbstractButton *, int> hash_toolInd;
    //
    int widgetInd;

public slots:
    void tool_clicked();
signals:
    void signal_page_change(int num);
signals:
};




#endif // MAINLABELWIDGET_H
