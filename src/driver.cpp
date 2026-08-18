// driver.cpp : menu-based driver that lets the user create a
// triangle, translate it, display its coordinates, and compute
// its area.

#include <iostream>
#include <limits>
#include <string>
#include "Triangle.h"
using namespace std;

// Reads an integer from the user, re-prompting on bad input
int readInt(const string& prompt) {
    int value;
    cout << prompt;
    while (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input. " << prompt;
    }
    return value;
}

// Asks the user for the coordinates of one point and creates it
Point* readPoint(int number) {
    cout << "-- Point " << number << " --" << endl;
    int x = readInt("  x: ");
    int y = readInt("  y: ");
    int z = readInt("  z: ");
    return new Point(x, y, z);
}

void showMenu() {
    cout << endl;
    cout << "========= Triangle Menu =========" << endl;
    cout << "1. Create a triangle" << endl;
    cout << "2. Translate the triangle" << endl;
    cout << "3. Display the triangle coordinates" << endl;
    cout << "4. Calculate the area of the triangle" << endl;
    cout << "5. Exit" << endl;
    cout << "=================================" << endl;
}

int main() {
    // Start with an empty triangle (default constructor -> null vertices)
    Triangle* triangle = new Triangle();
    bool running = true;

    cout << "Welcome to the Triangle program!" << endl;

    while (running) {
        showMenu();
        int choice = readInt("Enter your choice: ");

        switch (choice) {
            case 1: {
                // Replace the current triangle with a new one.
                // Deleting the old triangle also deletes its points.
                delete triangle;
                cout << "Enter the coordinates of the three vertices." << endl;
                Point* p1 = readPoint(1);
                Point* p2 = readPoint(2);
                Point* p3 = readPoint(3);
                triangle = new Triangle(p1, p2, p3);
                cout << "Triangle created!" << endl;
                break;
            }
            case 2: {
                int d = readInt("Enter the translation distance d: ");
                char axis;
                cout << "Enter the axis (x, y or z): ";
                cin >> axis;
                if (triangle->translate(d, axis) == 0) {
                    cout << "Triangle translated by " << d
                         << " along the " << axis << " axis." << endl;
                } else {
                    cout << "Translation failed: invalid axis or the "
                         << "triangle has not been created yet." << endl;
                }
                break;
            }
            case 3:
                triangle->display();
                break;
            case 4:
                cout << "Area of the triangle: " << triangle->calcArea() << endl;
                break;
            case 5:
                running = false;
                break;
            default:
                cout << "Invalid choice, please pick between 1 and 5." << endl;
        }
    }

    // Clean up before exiting (triggers the destructors)
    delete triangle;
    cout << "Goodbye!" << endl;
    return 0;
}
