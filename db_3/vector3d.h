/*
    Laboratory Work ¹3
    Topic: Constructors and Destructors in Classes (based on Lab ¹2)
    Class: Vector3D
    Description:
        Represents a three-dimensional vector (x, y, z) and supports basic operations.

    Fields:
        - x, y, z : coordinates of the vector (double)

    Implemented:
        - Default constructor
        - Parameterized constructor
        - Copy constructor
        - Destructor
        - Methods: Init(), Read(), Display(), toString()
        - Vector addition, subtraction, scalar multiplication, dot product
        - Vector length calculation and length comparison
*/

#pragma once
#include <iostream>
#include <cmath>
#include <sstream>
#include <string>
using namespace std;

class Vector3D {
private:
    double x, y, z;

public:
    // Default constructor
    Vector3D() {
        x = 0;
        y = 0;
        z = 0;
    }

    // Parameterized constructor
    Vector3D(double a, double b, double c) {
        x = a;
        y = b;
        z = c;
    }

    // Copy constructor
    Vector3D(const Vector3D& other) {
        x = other.x;
        y = other.y;
        z = other.z;
    }

    // Destructor
    ~Vector3D() {}

    // Initialization method
    bool Init(double a, double b, double c) {
        x = a;
        y = b;
        z = c;
        return true;
    }

    // Input method
    void Read() {
        cout << "Enter x: ";
        cin >> x;
        cout << "Enter y: ";
        cin >> y;
        cout << "Enter z: ";
        cin >> z;
    }

    // Output method
    void Display() const {
        cout << toString() << endl;
    }

    // Convert object to string
    string toString() const {
        ostringstream ss;
        ss << "(" << x << ", " << y << ", " << z << ")";
        return ss.str();
    }

    // Add two vectors
    Vector3D add(const Vector3D& other) const {
        return Vector3D(x + other.x, y + other.y, z + other.z);
    }

    // Subtract vectors
    Vector3D subtract(const Vector3D& other) const {
        return Vector3D(x - other.x, y - other.y, z - other.z);
    }

    // Dot product
    double dot(const Vector3D& other) const {
        return x * other.x + y * other.y + z * other.z;
    }

    // Multiply by scalar
    Vector3D multiply(double k) const {
        return Vector3D(x * k, y * k, z * k);
    }

    // Calculate vector length
    double length() const {
        return sqrt(x * x + y * y + z * z);
    }

    // Compare vector lengths
    int compareLength(const Vector3D& other) const {
        double l1 = length();
        double l2 = other.length();
        if (fabs(l1 - l2) < 1e-9) return 0;
        return (l1 > l2) ? 1 : -1;
    }
};
