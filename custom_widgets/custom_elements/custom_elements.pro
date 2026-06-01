
TARGET      = $$qtLibraryTarget(custom_elements)
CONFIG += plugin debug_and_release
CONFIG += staticlib
QT = core
QT += widgets
# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0


include(custom_buttons/custom_buttons.pri)

SOURCES += \
    custom_elements.cpp

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

HEADERS += \
    custom_elements.h


