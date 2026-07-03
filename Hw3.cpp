/*
 * File: Hw3.cpp
 * Abstract: Driver program to test the Parallelogram class. Creates two
 *           Parallelogram objects, sets their dimensions, calculates and
 *           displays their area and perimeter, and prints visual representations.
 * Author: Student
 * Date: July 3, 2026
 */

#include <iostream>
#include "Parallelogram.hpp"
using namespace std;

int main()
{
    Parallelogram para1, para2;

    // Set dimensions for first parallelogram
    para1.set_height(10);
    para1.set_base(20);

    // Set dimensions for second parallelogram
    para2.set_dimensions(10, 5);

    // Display first parallelogram information
    cout << "This is the first parallelogram:\n";
    cout << "Area: " << para1.get_area()
         << ", Perimeter: " << para1.get_perimeter() << endl;
    para1.print();

    cout << endl;

    // Display second parallelogram information
    cout << "This is the second parallelogram:\n";
    cout << "Area: " << para2.get_area()
         << ", Perimeter: " << para2.get_perimeter() << endl;
    para2.print();

    return 0;
}
