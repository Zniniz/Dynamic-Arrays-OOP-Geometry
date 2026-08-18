// Point.h : declaration of the Point class.
// A point is represented by 3 integer coordinates: x, y, and z.

#ifndef POINT_H
#define POINT_H

class Point {
private:
    int x, y, z;

public:
    Point(int x, int y, int z);   // Constructor

    // Moves the point by d along the given axis ('x', 'y' or 'z').
    // Returns 0 on success, -1 (and does nothing) for an invalid axis.
    int translate(int d, char axis);

    // Accessors (needed by Triangle to compute the area)
    int getX() const;
    int getY() const;
    int getZ() const;

    // Prints the point as (x, y, z)
    void display() const;

    ~Point();                     // Destructor
};

#endif // POINT_H
