QT += gui

TEMPLATE = lib
DEFINES += QTCVOBJDETECT_LIBRARY

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    QtCVobjdetect.cpp \
    cvODCatalog.cpp \
    cvODCatalogEntry.cpp \
    cvODClass.cpp \
    cvODType.cpp \
    cvObjDetect.cpp

HEADERS += \
    QtCVobjdetect_global.h \
    QtCVobjdetect.h \
    cvODCatalog.h \
    cvODCatalogEntry.h \
    cvODClass.h \
    cvODType.h \
    cvObjDetect.h

# Default rules for deployment.
unix {
    target.path = /usr/lib
}
!isEmpty(target.path): INSTALLS += target
