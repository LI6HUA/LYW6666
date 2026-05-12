QT       += core gui
QT       += network
QT       += serialport
QT       += concurrent
QT       += axcontainer


greaterThan(QT_MAJOR_VeRSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#defineS += QT_DISABLe_DePReCATeD_BeFORe=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Widgets/debugWidget.cpp \
    Widgets/mainLabelWidget.cpp \
    Widgets/regmapWidget.cpp \
    Widgets/usbCtrl.cpp \
    main.cpp \
    mainWidget.cpp

HEADERS += \
    AppInfo.h \
    Debug/Config/RegInfo_0.h \
    Widgets/debugWidget.h \
    Widgets/mainLabelWidget.h \
    Widgets/regmapWidget.h \
    Widgets/usbCtrl.h \
    mainWidget.h

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target


include( ./common.pri )


