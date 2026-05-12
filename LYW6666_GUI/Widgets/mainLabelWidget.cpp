#include "MainLabelWidget.h"
#include "staticFunction.h"
#include <QToolButton>


const QString tool_style_on  = "border:0px solid;background-color:rgb(140,0,0);color:rgb(255,255,255);font:13pt 'Arial';";
const QString tool_style_off = "border:0px solid;background-color:rgb(247,247,247);color:rgb(138,138,138);font:13pt 'Arial';";//text-align:left

ButtonMixToolButton::ButtonMixToolButton(QWidget *parent, QString tool_iconAddr, QString button_name): QGroupBox{parent}
{
    this->setStyleSheet("QGroupBox{border:0px solid;}");
    QHBoxLayout *hlayout = new QHBoxLayout(this);
    //
    tool_iconAddr_on  = QString(":label/main/%1_on.png").arg(tool_iconAddr);
    tool_iconAddr_off = QString(":label/main/%1_off.png").arg(tool_iconAddr);
    //
    tool_icon = new QToolButton(this);
    tool_icon->setIconSize(QSize(48, 48));
    tool_icon->setIcon(QIcon(tool_iconAddr_off));
    tool_icon->setStyleSheet(tool_style_off);
    //
    tool_button = new QPushButton(button_name, this);
    StaticFunction::button_set_style(tool_button,
                                     "rgb(138,138,138)", "rgb(247,247,247)",
                                     "", 0,
                                     "rgb(138,138,138)", "rgb(247,247,247)", 18);
    tool_button->setMaximumHeight(60);
    //
    hlayout->addWidget(tool_icon, 0);
    hlayout->addWidget(tool_button, 0, Qt::AlignLeft);
}

void ButtonMixToolButton::button_ui_refresh(bool flag)
{
    if(flag == true)
    {
        tool_icon->setIcon(QIcon(tool_iconAddr_on));
        tool_icon->setStyleSheet(tool_style_on);
        //
        StaticFunction::button_set_style(tool_button,
                                         "rgb(140,0,0)", "rgb(247,247,247)",
                                         "", 0,
                                         "rgb(140,0,0)", "rgb(247,247,247)", 18);
    }
    else
    {
        tool_icon->setIcon(QIcon(tool_iconAddr_off));
        tool_icon->setStyleSheet(tool_style_off);
        //
        StaticFunction::button_set_style(tool_button,
                                         "rgb(138,138,138)", "rgb(247,247,247)",
                                         "", 0,
                                         "rgb(138,138,138)", "rgb(247,247,247)", 18);
    }
}

MainLabelWidget::MainLabelWidget(QWidget *parent): QGroupBox{parent}
{
    this->setStyleSheet("QGroupBox{border:2px solid grey;}");
    //
    QVBoxLayout *vlayout = new QVBoxLayout(this);
    for(int i = 0; i < widgetNames.size(); i++)
    {
        QString name = widgetNames[i];
        QString iconName = widgetIcon[i];
        ButtonMixToolButton *tool = new ButtonMixToolButton(this, iconName, name);
        toolList.append(tool);
        hash_toolInd[(QAbstractButton *)(tool->tool_icon)] = i;
        hash_toolInd[(QAbstractButton *)(tool->tool_button)] = i;
        vlayout->addWidget(tool);
        //
        connect(tool->tool_icon,   &QPushButton::clicked, this, &MainLabelWidget::tool_clicked);
        connect(tool->tool_button, &QPushButton::clicked, this, &MainLabelWidget::tool_clicked);
    }
    vlayout->addStretch(1);
    vlayout->setSpacing(0);
    vlayout->setContentsMargins(0, 0, 0, 0);
    //
    //Init
    widgetInd = 0;
    toolList[widgetInd]->button_ui_refresh(true);
}



void MainLabelWidget::tool_clicked()
{
    QAbstractButton *tool = (QAbstractButton *)QObject::sender();
    int ind_clicked = hash_toolInd[tool];
    if(widgetInd == ind_clicked)
    {
        return ;
    }
    //
    toolList[widgetInd]->button_ui_refresh(false);
    widgetInd = (EM_Widget)hash_toolInd[tool];
    toolList[widgetInd]->button_ui_refresh(true);
    emit signal_page_change(widgetInd);
}

