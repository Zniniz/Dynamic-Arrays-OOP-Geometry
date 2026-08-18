// Triangle.h : declaration of the Triangle class.
// A triangle consists of 3 Points, stored as pointers to Point
// as required by the assignment.

#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Point.h"

class Triangle {
private:
    Point* vertex_1;
    Point* vertex_2;
    Point* vertex_3;

public:
    // Default constructor: sets the three pointers to null
    Triangle();

    // Constructor that takes three points as parameters.
    // The Triangle takes ownership of the points and deletes them
    // in its destructor.
    Triangle(Point* v1, Point* v2, Point* v3);

    // Translates the three vertices by d along the given axis.
    // Returns 0 on success, -1 if the axis is invalid or the
    // triangle has no vertices yet.
    int translate(int d, char axis);

    // Computes the area of the (3D) triangle using the cross
    // product of two edge vectors: area = |AB x AC| / 2.
    // Returns 0.0 if the triangle has no vertices yet.
    double calcArea() const;

    // Displays the coordinates of the three vertices
    void display() const;

    // Copy constructor and assignment are disabled.
    // The Triangle owns its Points, so copying would give two
    // Triangles the same pointers and both destructors would
    // delete them.
    Triangle(const Triangle&) = delete;
    Triangle& operator=(const Triangle&) = delete;

    // Destructor: releases the three points
    ~Triangle();
};

#endif // TRIANGLE_H
