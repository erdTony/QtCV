QT += gui
QT += xml
TEMPLATE = lib
DEFINES += QTCVOBJDETECT_LIBRARY
CONFIG += c++23
DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000

include(../../QtCV.pri)
include(../../../Eclipse7/useCore.pri)

SOURCES += \
    QtCVobjdetect.cpp \
    cvODCatalog.cpp \
    cvODCatalogEntry.cpp \
    cvODClass.cpp \
    cvODResource.cpp \
    cvODResourceBase.cpp \
    cvODResourceCascade.cpp \
    cvODType.cpp \
    cvObjDetect.cpp

HEADERS += \
    QtCVobjdetect_global.h \
    QtCVobjdetect.h \
    cvODCatalog.h \
    cvODCatalogEntry.h \
    cvODClass.h \
    cvODResource.h \
    cvODResourceBase.h \
    cvODResourceCascade.h \
    cvODType.h \
    cvObjDetect.h

# Default rules for deployment.
unix {
    target.path = /usr/lib
}
!isEmpty(target.path): INSTALLS += target
