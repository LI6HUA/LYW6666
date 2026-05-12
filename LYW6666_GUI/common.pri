COMMON_DIR = $$PWD/../Common

INCLUDEPATH += $$COMMON_DIR/Src
INCLUDEPATH += $$COMMON_DIR/Drive

SOURCES += \
    $$COMMON_DIR/Src/itemWidget.cpp \
    $$COMMON_DIR/Src/labelmix.cpp \
    $$COMMON_DIR/Src/staticFunction.cpp \
    $$COMMON_DIR/Src/savelog.cpp \
    $$COMMON_DIR/Src/QRoundProgressBar.cpp \

HEADERS += \
    $$COMMON_DIR/Src/itemWidget.h \
    $$COMMON_DIR/Src/labelmix.h \
    $$COMMON_DIR/Src/staticFunction.h \
    $$COMMON_DIR/Src/savelog.h \
    $$COMMON_DIR/Src/QRoundProgressBar.h \
    $$COMMON_DIR/Drive/CH341DLL.H

RESOURCES += $$COMMON_DIR/Pic.qrc
RC_ICONS = $$COMMON_DIR/joulwatt_logo.ico

LIBS += -L$$COMMON_DIR/Drive/ -lCH341DLL

include($$COMMON_DIR/simpleupdate/QSimpleUpdater.pri)




