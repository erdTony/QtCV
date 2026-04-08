#include "cvODCatalogEntry.h"

#include <utility>

class cvODCatalogEntryData : public QSharedData
{
public:
};

cvODCatalogEntry::cvODCatalogEntry()
    : data(new cvODCatalogEntryData)
{}

cvODCatalogEntry::cvODCatalogEntry(const cvODCatalogEntry &rhs)
    : data{rhs.data}
{}

cvODCatalogEntry::cvODCatalogEntry(cvODCatalogEntry &&rhs)
    : data{std::move(rhs.data)}
{}

cvODCatalogEntry &cvODCatalogEntry::operator=(const cvODCatalogEntry &rhs)
{
    if (this != &rhs)
        data = rhs.data;
    return *this;
}

cvODCatalogEntry &cvODCatalogEntry::operator=(cvODCatalogEntry &&rhs)
{
    if (this != &rhs)
        data = std::move(rhs.data);
    return *this;
}

cvODCatalogEntry::~cvODCatalogEntry() {}
