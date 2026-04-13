#pragma once
#include "QtCVobjdetect.h"

#include <QSharedDataPointer>
#include <DataProperty.h>

#include <QDomElement>
#include <QFileInfo>

#include <MillisecondTime.h>
#include <Url.h>

#include "cvODClass.h"
#include "cvODType.h"

#define CVODCATALOGENTRY_DATAPROPS(TND) \
    TND(MilliSeconds, TimeStamp, 0) \
    TND(int, Type, 0) \
    TND(int, Class, 0) \
    TND(Url, ResourceUrl, Url()) \
    TND(QFileInfo, ResourceFileInfo, QFileInfo()) \
    TND(QDomElement, ResourceRootDE, QDomElement()) \


class cvODCatalogEntryData : public QSharedData
{
    DECLARE_CHILD_DATAPROPS(CVODCATALOGENTRY_DATAPROPS);
public:
    cvODCatalogEntryData(void)
    {
        DEFINE_DATAPROPS_CTORS(CVODCATALOGENTRY_DATAPROPS);
    }
};

class QTCVOBJDETECT_EXPORT cvODCatalogEntry
{
    DECLARE_PARENT_DATAPROPS(CVODCATALOGENTRY_DATAPROPS)
    DECLARE_DATAPROPS(cvODCatalogEntry, cvODCatalogEntryData)
public: // const
    cvODType odType() const;
    cvODClass ofClass() const;
};
