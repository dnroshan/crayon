#ifndef _CRAYON_POINT_H_
#define _CRAYON_POINT_H_

namespace Crayon
{

class Point
{
public:
    Point()
    {
        m_x = 0;
        m_y = 0;
    }

    Point(int x, int y)
    {
        m_x = x;
        m_y = y;
    }

    int x() const { return m_x; }
    int y() const { return m_y; }

    void setX(int x) { m_x = x; }
    void setY(int y) { m_y = y; }

    bool isValid() const { return m_x >= 0 && m_y >= 0; }

    bool operator==(const Point& other)
    {
        return m_x == other.x() && m_y == other.y();
    }

    Point operator+(const Point& other)
    {
        return Point(m_x + other.x(), m_y + other.y());
    }

    void translate(int dx, int dy)
    {
        m_x += dx;
        m_y += dy;
    }

private:
    int m_x;
    int m_y;
};

}

#endif // _CRAYON_POINT_H_
