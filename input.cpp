#include <iostream>

// Prompt user for ball mass in KG
double getMass()
{
    std::cout << "Enter Dropped Object Mass in kg: " << '\n';
    double mass{};
    std::cin >> mass;
    return mass;
}

// Prompt user for tower height
double getHeight()
{
    std::cout << "Enter Tower Height in m: " << '\n';
    double height{};
    std::cin >> height;
    return height;
}

// Prompt user for fluid denisty
double getDensity()
{
    std::cout << "Enter Fluid Density in kg/m^3 (eg 1.225 for air, 1.025 for sea water, 1.000 for fresh water, 0.001 for a vacuum. Look up any other fluids you want" << '\n' << " to calculate for): " << '\n';
    double density{};
    std::cin >> density;
    return density;
}

// Prompt user for area of ball
double getArea()
{
    std::cout << "Enter area of object to drop in m^2: " << '\n';
    double area{};
    std::cin >> area;
    return area;
}

double getBodyRadius()
{
    std::cout << "Enter radius of the body in kilometers: " << '\n';
    double radius{};
    std::cin >> radius;
    return radius;
}

double getBodyMass()
{
    std::cout << "Enter mass of the body in kg: " << '\n';
    double bodyMass{};
    std::cin >> bodyMass;
    return bodyMass;
}

double getDrag()
{
    std::cout << "Enter drag coefficent of object to be dropped: " << '\n';
    double drag{};
    std::cin >> drag;
    return drag;
}
