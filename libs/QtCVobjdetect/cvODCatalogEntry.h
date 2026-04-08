#pragma once

#include <QSharedDataPointer>

class cvODCatalogEntryData;

class cvODCatalogEntry
{
public:
    cvODCatalogEntry();
    cvODCatalogEntry(const cvODCatalogEntry &);
    cvODCatalogEntry(cvODCatalogEntry &&);
    cvODCatalogEntry &operator=(const cvODCatalogEntry &);
    cvODCatalogEntry &operator=(cvODCatalogEntry &&);
    ~cvODCatalogEntry();

private:
    QSharedDataPointer<cvODCatalogEntryData> data;
};
