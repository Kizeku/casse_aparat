QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    case_wind.cpp \
    main.cpp \
    mainwindow.cpp \
    pay_wind.cpp \
    welcom_window.cpp

HEADERS += \
    case_wind.h \
    mainwindow.h \
    pay_wind.h \
    welcom_window.h

FORMS += \
    case_wind.ui \
    mainwindow.ui \
    pay_wind.ui \
    welcom_window.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES +=
