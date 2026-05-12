#include "mainWidget.h"
#include "ui_mainWidget.h"
#include <QDebug>

MainWidget::MainWidget(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::MainWidget)
{
    ui->setupUi(this);

    // 创建registerWidget并添加到groupBox_REGISTER
    // registerWidget会在构造函数中自动读取ini并加载所有页面数据
    m_registerWidget = new RegisterWidget(this);
    ui->groupBox_REGISTER->layout()->addWidget(m_registerWidget);
}

MainWidget::~MainWidget()
{
    delete ui;
}
