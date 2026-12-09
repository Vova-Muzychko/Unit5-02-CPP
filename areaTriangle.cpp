
// Copyright 2026 Vova M

/*
 * Created by: Vova M
 * Date: December 8, 2026
 * This program calculates the area of a triangle.
 */

#include <iomanip>
#include <iostream>

// Calculate and print the triangle area.
void CalcArea(double base, double height) {
    // Calculate the area.
    double area = 0.5 * base * height;

    // Display the result.
    std::cout << "The area of the triangle is: "
              << std::fixed << std::setprecision(2)
              << area << " cm^2" << std::endl;
}

// Get input and check if it is valid.
int main() {
    // Declare variables.
    double user_base;
    double user_height;

    // Get user input.
    std::cout << "Enter base (cm): ";
    std::cin >> user_base;

    std::cout << "Enter height (cm): ";
    std::cin >> user_height;

    // Check if input is valid.
    if (!std::cin) {
        std::cout << "Error: Please enter numbers only."
                  << std::endl;
    } else if (user_base > 0 && user_height > 0) {
        CalcArea(user_base, user_height);
    } else {
        std::cout << "Error: Base and height must be positive."
                  << std::endl;
    }

    return 0;
}
