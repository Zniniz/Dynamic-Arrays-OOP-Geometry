// Point.cpp : implementation of the Point class.

#include <iostream>
#include "Point.h"
using namespace std;

Point::Point(int x, int y, int z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

int Point::translate(int d, char axis) {
    if (axis == 'x') {
        this->x = this->x + d;
    } else if (axis == 'y') {
        this->y = this->y + d;
    } else if (axis == 'z') {
        this->z = this->z + d;
    } else {
        return -1;  // not a valid axis, point is left unchanged
    }
    return 0;
}

int Point::getX() const { return x; }
int Point::getY() const { return y; }
int Point::getZ() const { return z; }

void Point::display() const {
    cout << "(" << x << ", " << y << ", " << z << ")" << endl;
}

Point::~Point() {  // Destructor
    cout << "Point destructor called for ";
    display();
}
