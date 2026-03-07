#include "SCRect.h"

SCRect::SCRect() {;}
SCRect::SCRect(const QRect other) : mSize(other.size()), mCenter(other.center()) {;}
SCRect::SCRect(const QSize sz) : mSize(sz) {;}
SCRect::SCRect(const QSize sz, const QPoint ctr) : mSize(sz), mCenter(ctr) {;}






