/********************************************************************************
** Form generated from reading UI file 'mainWidget.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWIDGET_H
#define UI_MAINWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWidget
{
public:
    QGridLayout *gridLayout;
    QGroupBox *groupBox_I2C;
    QGroupBox *groupBox_REGISTER;
    QVBoxLayout *verticalLayout_Register;
    QGroupBox *groupBox_COMMAND;
    QGroupBox *groupBox_OPERATION;

    void setupUi(QWidget *MainWidget)
    {
        if (MainWidget->objectName().isEmpty())
            MainWidget->setObjectName(QString::fromUtf8("MainWidget"));
        MainWidget->resize(800, 600);
        gridLayout = new QGridLayout(MainWidget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        groupBox_I2C = new QGroupBox(MainWidget);
        groupBox_I2C->setObjectName(QString::fromUtf8("groupBox_I2C"));

        gridLayout->addWidget(groupBox_I2C, 0, 0, 1, 1);

        groupBox_REGISTER = new QGroupBox(MainWidget);
        groupBox_REGISTER->setObjectName(QString::fromUtf8("groupBox_REGISTER"));
        verticalLayout_Register = new QVBoxLayout(groupBox_REGISTER);
        verticalLayout_Register->setObjectName(QString::fromUtf8("verticalLayout_Register"));

        gridLayout->addWidget(groupBox_REGISTER, 0, 1, 3, 1);

        groupBox_COMMAND = new QGroupBox(MainWidget);
        groupBox_COMMAND->setObjectName(QString::fromUtf8("groupBox_COMMAND"));

        gridLayout->addWidget(groupBox_COMMAND, 1, 0, 1, 1);

        groupBox_OPERATION = new QGroupBox(MainWidget);
        groupBox_OPERATION->setObjectName(QString::fromUtf8("groupBox_OPERATION"));

        gridLayout->addWidget(groupBox_OPERATION, 2, 0, 1, 1);


        retranslateUi(MainWidget);

        QMetaObject::connectSlotsByName(MainWidget);
    } // setupUi

    void retranslateUi(QWidget *MainWidget)
    {
        MainWidget->setWindowTitle(QCoreApplication::translate("MainWidget", "LYW6666\344\270\212\344\275\215\346\234\272", nullptr));
        groupBox_I2C->setTitle(QString());
        groupBox_REGISTER->setTitle(QString());
        groupBox_COMMAND->setTitle(QString());
        groupBox_OPERATION->setTitle(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWidget: public Ui_MainWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWIDGET_H
