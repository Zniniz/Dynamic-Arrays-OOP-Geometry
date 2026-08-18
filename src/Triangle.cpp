// Triangle.cpp : implementation of the Triangle class.

#include <iostream>
#include <cmath>
#include "Triangle.h"
using namespace std;

// Default constructor: no vertices yet
Triangle::Triangle() {
    vertex_1 = nullptr;
    vertex_2 = nullptr;
    vertex_3 = nullptr;
}

// Constructor taking the three points
Triangle::Triangle(Point* v1, Point* v2, Point* v3) {
    vertex_1 = v1;
    vertex_2 = v2;
    vertex_3 = v3;
}

int Triangle::translate(int d, char axis) {
    // Cannot translate a triangle that has no vertices
    if (vertex_1 == nullptr || vertex_2 == nullptr || vertex_3 == nullptr) {
        return -1;
    }
    // Validate the axis first so we never move only some of the vertices
    if (axis != 'x' && axis != 'y' && axis != 'z') {
        return -1;
    }
    vertex_1->translate(d, axis);
    vertex_2->translate(d, axis);
    vertex_3->translate(d, axis);
    return 0;
}

double Triangle::calcArea() const {
    if (vertex_1 == nullptr || vertex_2 == nullptr || vertex_3 == nullptr) {
        return 0.0;
    }
    // Edge vectors AB and AC (A = vertex_1, B = vertex_2, C = vertex_3)
    double abx = vertex_2->getX() - vertex_1->getX();
    double aby = vertex_2->getY() - vertex_1->getY();
    double abz = vertex_2->getZ() - vertex_1->getZ();

    double acx = vertex_3->getX() - vertex_1->getX();
    double acy = vertex_3->getY() - vertex_1->getY();
    double acz = vertex_3->getZ() - vertex_1->getZ();

    // Cross product AB x AC
    double cx = aby * acz - abz * acy;
    double cy = abz * acx - abx * acz;
    double cz = abx * acy - aby * acx;

    // Area = half the magnitude of the cross product
    return 0.5 * sqrt(cx * cx + cy * cy + cz * cz);
}

void Triangle::display() const {
    if (vertex_1 == nullptr || vertex_2 == nullptr || vertex_3 == nullptr) {
        cout << "The triangle has no vertices yet." << endl;
        return;
    }
    cout << "Vertex 1: ";
    vertex_1->display();
    cout << "Vertex 2: ";
    vertex_2->display();
    cout << "Vertex 3: ";
    vertex_3->display();
}

Triangle::~Triangle() {  // Destructor
    cout << "Triangle destructor called" << endl;
    delete vertex_1;
    delete vertex_2;
    delete vertex_3;
}
