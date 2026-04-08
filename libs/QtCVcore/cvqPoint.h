#pragma once

#include <QPoint>

#include <opencv2/core/types.hpp>

class cvqPoint : public QPoint
{
public: // ctors
    cvqPoint();
    cvqPoint(const cv::Point cvsz);
    cvqPoint(const int wd, const int ht);

public: // const

public: // non-const
    void set(const int wd, const int ht);
    void x(const int x0);
    void y(const int y0);

};

inline void cvqPoint::set(const int wd, const int ht) { x(wd), y(ht); }
inline void cvqPoint::x(const int x0) { setX(x0); }
inline void cvqPoint::y(const int y0) { setY(y0); }
