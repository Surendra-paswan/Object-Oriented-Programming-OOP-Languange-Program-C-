// 6. Write a C++ program to calculate the area of a circle and a rectangle using function
// templates.
#include <iostream>
#include <cmath> // For M_PI constant

// Function template to calculate the area of a circle
template <typename T>
T calculateArea(T radius) {
    return M_PI * radius * radius;
}

// Function template to calculate the area of a rectangle
template <typename T>
T calculateArea(T length, T width) {
    return length * width;
}

int main() {
    // Circle
    double radius;
    std::cout << "Enter the radius of the circle: ";
    std::cin >> radius;
    std::cout << "Area of the circle: " << calculateArea(radius) << std::endl;

    // Rectangle
    double length, width;
    std::cout << "Enter the length and width of the rectangle: ";
    std::cin >> length >> width;
    std::cout << "Area of the rectangle: " << calculateArea(length, width) << std::endl;

    return 0;
}
