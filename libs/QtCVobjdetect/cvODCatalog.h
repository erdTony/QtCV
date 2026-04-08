#pragma once

#include <QObject>

class cvODCatalog : public QObject
{
    Q_OBJECT
public:
    explicit cvODCatalog(QObject *parent = nullptr);

signals:
};
