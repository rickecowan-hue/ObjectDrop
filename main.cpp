/*Program to determine time for variable mass ball to drop from
  a tower of varying height with a variable gravitational constant
  for acceleration.
*/
#include <vector>
#include <iostream>
#include "drop.h"
#include <cmath>
#include <chrono>

// Main body of this file
int main()
{
    auto start = std::chrono::high_resolution_clock::now();
    std::vector params{ getMass(), getHeight(), getDensity(), getArea(), getBodyRadius(), getBodyMass(), getDrag()};

    double height = params[1];
    double gravity = gravityCalc(params);
    double terminalVelocity = terminalVelocityCalc(params, gravity);

    if (terminalVelocity == -30)
    {
        return 0;
    }

    else
    {

    double terminalVelocityTime = terminalVelocityTimeCalc(terminalVelocity, gravity);

     //Output Parameters
    std::cout << "These are the parameters input into the simulation: " << '\n';
    std::cout << "Mass: " << params[0] << "kg" << '\n';
    std::cout << "Height: " << params[1] << "m" << '\n';
    std::cout << "Drag coefficient: " << params[6] << '\n';
    std::cout << "Density: " << params[2] << "kg/m^3" << '\n';
    std::cout << "Effective Area: " << params[3] << "m^2" << '\n';
    std::cout << "Radius of Body: " << params[4] << "km" << '\n';
    std::cout << "Mass of Body: " << params[5] << "kg" << '\n' << '\n';

    std::cout << "The gravitational acceleration for the body calculated for is: " << gravity << "m/s." << '\n';
    std::cout << "Time for the dropped object to hit the ground is: " << timeCalc(height, gravity) << " seconds." << '\n';
    std::cout << "Terminal Velocity of the dropped object is: " << terminalVelocity << " m/s." << '\n';
    std::cout << "Time for the dropped object to reach terminal velocity is: " << terminalVelocityTime << " seconds." << '\n';

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> duration = end - start;
    std::cout << "Execution time: " << duration.count() << " seconds." << '\n';
    }

    return 0;
}
