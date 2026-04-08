#pragma once

#include <QObject>

class cvObjDetect : public QObject
{
    Q_OBJECT
public:
    explicit cvObjDetect(QObject *parent = nullptr);

signals:
};
