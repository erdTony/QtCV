#pragma once

#include <QPoint>
#include <QRect>
#include <QSize>

class SCRect
{
public: // ctors
    SCRect();
    SCRect(const QRect other);
    SCRect(const QSize sz);
    SCRect(const QSize sz, const QPoint ctr);

public: // const
    QSize size() const;
    QPoint center() const;

public: // non-const
    void set(const QRect other);
    void set(const QSize sz);
    void set(const QSize sz, const QPoint ctr);
    void size(const QSize sz);
    void center(const QPoint ctr);


private:
    QSize mSize;
    QPoint mCenter;
};

inline QSize SCRect::size() const { return mSize; }
inline QPoint SCRect::center() const { return mCenter; }
inline void SCRect::size(const QSize sz) { mSize = sz; }
inline void SCRect::center(const QPoint ctr) { mCenter = ctr; }

