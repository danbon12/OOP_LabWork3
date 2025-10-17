#include "vector3d.h"

int main() {
    cout << "=== Demonstration of the Vector3D class with constructors ===" << endl;

    // Default constructor
    Vector3D v1;
    cout << "v1 (default): ";
    v1.Display();

    // Parameterized constructor
    Vector3D v2(3, 4, 5);
    cout << "v2 (parameterized): ";
    v2.Display();

    // Copy constructor
    Vector3D v3(v2);
    cout << "v3 (copy of v2): ";
    v3.Display();

    // Compare lengths
    cout << "\nLength of v2: " << v2.length() << endl;
    cout << "Length of v3: " << v3.length() << endl;

    // Input new vector
    cout << "\nEnter a new vector (v1):\n";
    v1.Read();
    cout << "You entered: ";
    v1.Display();

    // Vector addition
    Vector3D sum = v1.add(v2);
    cout << "\nSum of v1 + v2 = ";
    sum.Display();

    return 0;
}
