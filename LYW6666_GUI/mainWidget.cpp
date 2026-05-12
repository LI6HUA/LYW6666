#include "mainWidget.h"

mainWidget::mainWidget(QWidget *parent): QWidget(parent)
{
    this->setStyleSheet(
        "QWidget{"
        "background-color:rgb(247,247,247);"
        "border-color:rgb(140,0,0);"
        "font:10pt 'Arial';"
        "font-weight:bold;"
        "}"
        "QTabBar::tab::selected{"
        "background-color:rgb(220,200,180);"
        "font:10pt '黑体';"
        "font-weight:bold;"
        "}"
        "QTabBar::tab{"
        "background-color:rgb(221,221,221);"
        "font:10pt 'Arial';"
        "border-radius:5px;"
        "margin-right:5px;"
        "padding:10px 10px 10px 10px;"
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
        "QTabWidget::tab{"
        "border:0px solid;"
        "border-color:rgb(140,0,0);"
        "border-radius:10px;"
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
    //
    usbCtrl = new USBCtrl(this);
    //
    mainLabelWidget = new MainLabelWidget(this);
    mainLabelWidget->toolList[1]->setVisible(false);
    mainLabelWidget->setVisible(false);
    //
    stackWidget = new QStackedWidget(this);
    regMap      = new RegMapCtrl(this);
    stackWidget->addWidget(regMap);
    //
    QGroupBox *box_part2 = new QGroupBox(this);
    box_part2->setStyleSheet("QGroupBox{border:2px solid grey}");
    QVBoxLayout *layout_part2 = new QVBoxLayout(box_part2);
    layout_part2->addWidget(usbCtrl->button_testMode, 0, Qt::AlignCenter);
    layout_part2->addWidget(regMap->stackbox);
    layout_part2->setSpacing(20);
    layout_part2->addStretch(1);
    layout_part2->setContentsMargins(15, 25, 15, 15);
    // layout_part2->setSpacing();
    //
    QGridLayout *layout = new QGridLayout(this);
    layout->addWidget(usbCtrl,         0, 0, 1, 1);
    layout->addWidget(box_part2,       1, 0, 1, 1);
    layout->addWidget(stackWidget,     0, 1, 2, 1);
    layout->setRowStretch(1, 1);
    layout->setColumnStretch(1, 1);
    //
    connect(usbCtrl->button_testMode, &QPushButton::clicked,       this, &mainWidget::test_mode_clicked);
    connect(mainLabelWidget, &MainLabelWidget::signal_page_change, this, &mainWidget::widget_page_changed); // Handle Page Change
    //
    emit mainLabelWidget->toolList[Page_RegMap]->tool_button->clicked();
}

void mainWidget::widget_page_changed(int num)
{
    USBCtrl::page_index = num;
    //
    stackWidget->setCurrentIndex(num);
    //
    switch (num)
    {
        case Page_Setting:
            break;
        case Page_RegMap:
            break;
        default:
            break;
    }
}

void mainWidget::test_handle_close_event()
{
    for (const auto &item : test_set)
    {
        item->close();
    }
}

TestDiag *mainWidget::get_new_test_diag()
{
    TestDiag *testDiag = new TestDiag;
    testDiag->show();
    testDiag->raise();
    connect(testDiag, &QDialog::rejected, this, &mainWidget::test_mode_closed);
    QObject::connect(this, &mainWidget::destroyed, testDiag, &QDialog::close);
    return testDiag;
}

void mainWidget::test_mode_clicked()
{
    TestDiag *testDiag = get_new_test_diag();
    test_set.insert(testDiag);
}

void mainWidget::test_mode_closed()
{
    TestDiag *testDiag = (TestDiag *)sender();
    test_set.remove(testDiag);
    delete testDiag;
}

mainWidget::~mainWidget()
{
    qDebug() << "mainWidget";
}
