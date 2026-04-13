# {QtCV}/QtCVcore.pro

QT += gui
TEMPLATE = lib
DEFINES += QTCVCORE_LIBRARY
CONFIG += c++23
DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000

include(../../QtCV.pri)
include(../../../Eclipse7/useCore.pri)

SOURCES += \
    QtCVcore.cpp \
    cvqPoint.cpp \
    cvqSize.cpp \
    qcvPoint.cpp \
    qcvSize.cpp

HEADERS += \
    QtCVcore_global.h \
    QtCVcore.h \
    cvqPoint.h \
    cvqSize.h \
    qcvPoint.h \
    qcvSize.h

# Default rules for deployment.
unix {
    target.path = /usr/lib
}
!isEmpty(target.path): INSTALLS += target
