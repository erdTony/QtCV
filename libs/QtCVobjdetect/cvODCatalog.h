#pragma once

#include <QObject>

#include <KeyMap.h>

#include "cvODCatalogEntry.h"

class cvODCatalog : public QObject
{
    Q_OBJECT
public: // c'tor
    explicit cvODCatalog(QObject *parent = nullptr);
    explicit cvODCatalog(const Url &url, QObject *parent = nullptr);
    explicit cvODCatalog(const Url::List &urls, QObject *parent = nullptr);
    explicit cvODCatalog(const QString &urls, QObject *parent = nullptr);

public slots:
    void clear();
    void append(const Url &url);
    void append(const Url::List &urls);
    void append(const QString &urls);
    void set(const Url &url);
    void set(const Url::List &urls);
    void set(const QString &urls);

signals:

public: // const

public: // non-const

private:
    KeyMapT<cvODCatalogEntry> mEntryMap;
};
