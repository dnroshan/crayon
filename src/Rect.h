#ifndef _CRAYON_RECT_H_
#define _CRAYON_RECT_H_

#include <algorithm>
#include "Point.h"

namespace Crayon
{

class Rect
{
public:
    Rect()
    {
        m_x1 = 0;
        m_y1 = 0;
        m_x2 = 0;
        m_y2 = 0;
    }

    Rect(int x1, int y1, int x2, int y2)
    {
        m_x1 = x1;
        m_y1 = y1;
        m_x2 = x2;
        m_y2 = y2;
    }

    Rect(Point& topLeft, Point& bottomRight)
    {
        m_x1 = topLeft.x();
        m_y1 = topLeft.y();
        m_x2 = bottomRight.x();
        m_y2 = bottomRight.y();
    }

    inline bool isNull()  const;
    inline bool isEmpty() const;
    inline bool isValid() const;

    int x()      const { return m_x1; }
    int y()      const { return m_y1; }
    int top()    const { return m_y1; }
    int bottom() const { return m_y2; }
    int left()   const { return m_x1; }
    int right()  const { return m_x2; }
    int width()  const { return m_x2 - m_x1; }
    int height() const { return m_y2 - m_y1; }

    inline void setX(int val);
    inline void setY(int val);
    inline void setTop(int val);
    inline void setBottom(int val);
    inline void setLeft(int val);
    inline void setRight(int val);
    inline void setWidth(int val);
    inline void setHeight(int val);

    inline Point topLeft() const;
    inline Point topRight() const;
    inline Point bottomRight() const;
    inline Point bottomLeft() const;
    inline Point center() const;

    inline void setTopLeft(Point& p);
    inline void setTopRight(Point& p);
    inline void setBottomRight(Point& p);
    inline void setBottomLeft(Point& p);

    inline void translate(int dx, int dy);

    inline bool contains(int x, int y);
    inline bool contains(const Point& p);
    inline bool intersects(const Rect& other);

    inline Rect united(const Rect& other);
    inline Rect intersection(const Rect& other);
    
private:
    int m_x1;
    int m_y1;
    int m_x2;
    int m_y2;
};

bool Rect::isNull() const
{ 
    return (m_x2 - m_x1 > 0) && (m_y2 - m_y1 > 0);
}

bool Rect::isEmpty() const
{
    return (m_x2 - m_x1 > 0) || (m_y2 - m_y1 > 0);
}

bool Rect::isValid() const
{
    return (m_x1 < m_x2) && (m_y1 < m_y2);
}

Point Rect::topLeft() const
{
    return Point(m_x1, m_y1);

}

Point Rect::topRight() const
{
    return Point(m_x2, m_y1);
} 

Point Rect::bottomRight() const
{
    return Point(m_x2, m_y2);
}

Point Rect::bottomLeft() const
{
    return Point(m_x1, m_y2);
}

Point Rect::center() const
{
    return Point((m_x1 + m_x2) / 2, (m_y1 + m_y2) / 2);
}

void Rect::setTopLeft(Point& p)
{
    m_x2 = p.x();
    m_y1 = p.y();
}

void Rect::setBottomRight(Point& p)
{
    m_x2 = p.x();
    m_y2 = p.y();
}

void Rect::setBottomLeft(Point& p)
{
    m_x1 = p.x();
    m_y2 = p.y();
}

void Rect::setX(int val)
{
    m_x1 = val;

}

void Rect::setY(int val)
{
    m_x2 = val;

}

void Rect::setTop(int val)
{
    m_y1 = val;
}

void Rect::setBottom(int val)
{
    m_y2 = val;
}

void Rect::setLeft(int val)
{
    m_x1 = val;
}

void Rect::setRight(int val)
{
    m_x2 = val;
}

void Rect::setWidth(int val)
{
    m_x2 = m_x1 + val;
}

void Rect::setHeight(int val)
{
    m_y2 =  m_y1 + val;
}

bool Rect::contains(int x, int y)
{
    return m_x1 <= x && m_x2 >= x && m_y1 <= y && m_y2 >= y;
}

bool Rect::contains(const Point &p)
{
    return contains(p.x(), p.y());
}

void Rect::translate(int dx, int dy)
{
    m_x1 += dx;
    m_y1 += dy;
    m_x2 += dx;
    m_y2 += dy;
}

bool Rect::intersects(const Rect& other)
{
    return contains(other.topLeft()) || contains(other.bottomRight());
}

Rect Rect::united(const Rect& other)
{
    int x1 = std::min(m_x1, other.left());
    int y1 = std::min(m_y1, other.top());
    int x2 = std::max(m_x2, other.right());
    int y2 = std::max(m_y2, other.bottom());

    return Rect(x1, y1, x2, y2);
}

Rect Rect::intersection(const Rect& other)
{
    int x1 = std::max(left(), other.left());
    int y1 = std::max(top(), other.top());
    int x2 = std::min(right(), other.right());
    int y2 = std::min(bottom(), other.bottom());

    return Rect(x1, y1, x2, y2);
}

}

#endif // _CRAYON_RECT_H_
